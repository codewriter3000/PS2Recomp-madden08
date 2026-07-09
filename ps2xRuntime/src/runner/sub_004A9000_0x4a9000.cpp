#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_004A9000
// Address: 0x4a9000 - 0x4a9070
void sub_004A9000_0x4a9000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A9000_0x4a9000");
#endif

    switch (ctx->pc) {
        case 0x4a9010u: goto label_4a9010;
        case 0x4a9018u: goto label_4a9018;
        case 0x4a9030u: goto label_4a9030;
        default: break;
    }

    ctx->pc = 0x4a9000u;

    // 0x4a9000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a9000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a9004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a9004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a9008: 0xc1707ca  jal         func_5C1F28
    ctx->pc = 0x4A9008u;
    SET_GPR_U32(ctx, 31, 0x4A9010u);
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x4A9008u, 0x4A9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9010u;
label_4a9010:
    // 0x4a9010: 0xc1296d0  jal         func_4A5B40
    ctx->pc = 0x4A9010u;
    SET_GPR_U32(ctx, 31, 0x4A9018u);
    ctx->pc = 0x4A5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B40u, 0x4A9010u, 0x4A9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9018u;
label_4a9018:
    // 0x4a9018: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x4a9018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x4a901c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4a901cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a9020: 0x24a284c0  addiu       $v0, $a1, -0x7B40
    ctx->pc = 0x4a9020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935744));
    // 0x4a9024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a9024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9028: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x4a9028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x4a902c: 0x0  nop
    ctx->pc = 0x4a902cu;
    // NOP
label_4a9030:
    // 0x4a9030: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x4a9030u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x4a9034: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4a9034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4a9038: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x4a9038u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x4a903c: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x4a903cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a9040: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x4a9040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x4a9044: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4A9044u;
    {
        const bool branch_taken_0x4a9044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9044u;
        // 0x4a9048: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9044) {
            ctx->pc = 0x4A9030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9030;
        }
    }
    ctx->pc = 0x4A904Cu;
    // 0x4a904c: 0x24a284c0  addiu       $v0, $a1, -0x7B40
    ctx->pc = 0x4a904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935744));
    // 0x4a9050: 0xaca084c0  sw          $zero, -0x7B40($a1)
    ctx->pc = 0x4a9050u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294935744), GPR_U32(ctx, 0));
    // 0x4a9054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a9054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a9058: 0xa04000d0  sb          $zero, 0xD0($v0)
    ctx->pc = 0x4a9058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a905c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x4a905cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x4a9060: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x4a9060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x4a9064: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9064u;
        // 0x4a9068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A906Cu;
    // 0x4a906c: 0x0  nop
    ctx->pc = 0x4a906cu;
    // NOP
}

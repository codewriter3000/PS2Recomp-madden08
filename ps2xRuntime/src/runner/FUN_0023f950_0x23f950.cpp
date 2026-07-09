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

// Function: FUN_0023f950
// Address: 0x23f950 - 0x23f9e0
void FUN_0023f950_0x23f950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f950_0x23f950");
#endif

    switch (ctx->pc) {
        case 0x23f96cu: goto label_23f96c;
        case 0x23f980u: goto label_23f980;
        case 0x23f998u: goto label_23f998;
        case 0x23f9a0u: goto label_23f9a0;
        case 0x23f9acu: goto label_23f9ac;
        case 0x23f9c4u: goto label_23f9c4;
        case 0x23f9ccu: goto label_23f9cc;
        case 0x23f9d4u: goto label_23f9d4;
        default: break;
    }

    ctx->pc = 0x23f950u;

    // 0x23f950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23f954: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f958: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f95c: 0x24a5d3b0  addiu       $a1, $a1, -0x2C50
    ctx->pc = 0x23f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955952));
    // 0x23f960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23f960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23f964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F964u;
    SET_GPR_U32(ctx, 31, 0x23F96Cu);
    ctx->pc = 0x23F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F964u;
    // 0x23f968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F964u, 0x23F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F96Cu;
label_23f96c:
    // 0x23f96c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f974: 0x24a5d3d8  addiu       $a1, $a1, -0x2C28
    ctx->pc = 0x23f974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955992));
    // 0x23f978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F978u;
    SET_GPR_U32(ctx, 31, 0x23F980u);
    ctx->pc = 0x23F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F978u;
    // 0x23f97c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F978u, 0x23F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F980u;
label_23f980:
    // 0x23f980: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23f980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f984: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23F984u;
    {
        const bool branch_taken_0x23f984 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x23F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F984u;
        // 0x23f988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f984) {
            ctx->pc = 0x23F9A0u;
            goto label_23f9a0;
        }
    }
    ctx->pc = 0x23F98Cu;
    // 0x23f98c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x23f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23f990: 0xc072488  jal         func_1C9220
    ctx->pc = 0x23F990u;
    SET_GPR_U32(ctx, 31, 0x23F998u);
    ctx->pc = 0x23F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F990u;
    // 0x23f994: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9220u, 0x23F990u, 0x23F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F998u;
label_23f998:
    // 0x23f998: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F998u;
    SET_GPR_U32(ctx, 31, 0x23F9A0u);
    ctx->pc = 0x23F99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F998u;
    // 0x23f99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F998u, 0x23F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9A0u;
label_23f9a0:
    // 0x23f9a0: 0x3c04006e  lui         $a0, 0x6E
    ctx->pc = 0x23f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)110 << 16));
    // 0x23f9a4: 0xc191afe  jal         func_646BF8
    ctx->pc = 0x23F9A4u;
    SET_GPR_U32(ctx, 31, 0x23F9ACu);
    ctx->pc = 0x23F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F9A4u;
    // 0x23f9a8: 0x24843388  addiu       $a0, $a0, 0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646BF8u, 0x23F9A4u, 0x23F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9ACu;
label_23f9ac:
    // 0x23f9ac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f9b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23f9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f9b4: 0x24a5d310  addiu       $a1, $a1, -0x2CF0
    ctx->pc = 0x23f9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955792));
    // 0x23f9b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f9bc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F9BCu;
    SET_GPR_U32(ctx, 31, 0x23F9C4u);
    ctx->pc = 0x23F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F9BCu;
    // 0x23f9c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F9BCu, 0x23F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9C4u;
label_23f9c4:
    // 0x23f9c4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23F9C4u;
    SET_GPR_U32(ctx, 31, 0x23F9CCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23F9C4u, 0x23F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9CCu;
label_23f9cc:
    // 0x23f9cc: 0xc191afe  jal         func_646BF8
    ctx->pc = 0x23F9CCu;
    SET_GPR_U32(ctx, 31, 0x23F9D4u);
    ctx->pc = 0x23F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F9CCu;
    // 0x23f9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646BF8u, 0x23F9CCu, 0x23F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F9D4u;
label_23f9d4:
    // 0x23f9d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x23F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9D8u;
        // 0x23f9dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F9E0u;
}

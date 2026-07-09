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

// Function: FUN_0039c0a0
// Address: 0x39c0a0 - 0x39c110
void FUN_0039c0a0_0x39c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c0a0_0x39c0a0");
#endif

    switch (ctx->pc) {
        case 0x39c0c8u: goto label_39c0c8;
        case 0x39c0d0u: goto label_39c0d0;
        case 0x39c0e0u: goto label_39c0e0;
        case 0x39c0e8u: goto label_39c0e8;
        case 0x39c100u: goto label_39c100;
        default: break;
    }

    ctx->pc = 0x39c0a0u;

    // 0x39c0a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x39c0a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c0a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x39c0ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39C0ACu;
    {
        const bool branch_taken_0x39c0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0ACu;
        // 0x39c0b0: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c0ac) {
            ctx->pc = 0x39C0F8u;
            goto label_39c0f8;
        }
    }
    ctx->pc = 0x39C0B4u;
    // 0x39c0b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39c0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c0bc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39c0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x39c0c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39C0C0u;
    SET_GPR_U32(ctx, 31, 0x39C0C8u);
    ctx->pc = 0x39C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0C0u;
    // 0x39c0c4: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39C0C0u, 0x39C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0C8u;
label_39c0c8:
    // 0x39c0c8: 0xc0e19fa  jal         func_3867E8
    ctx->pc = 0x39C0C8u;
    SET_GPR_U32(ctx, 31, 0x39C0D0u);
    ctx->pc = 0x39C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0C8u;
    // 0x39c0cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867E8u, 0x39C0C8u, 0x39C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0D0u;
label_39c0d0:
    // 0x39c0d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39c0d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c0d8: 0xc117104  jal         func_45C410
    ctx->pc = 0x39C0D8u;
    SET_GPR_U32(ctx, 31, 0x39C0E0u);
    ctx->pc = 0x39C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0D8u;
    // 0x39c0dc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x39C0D8u, 0x39C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0E0u;
label_39c0e0:
    // 0x39c0e0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39C0E0u;
    SET_GPR_U32(ctx, 31, 0x39C0E8u);
    ctx->pc = 0x39C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0E0u;
    // 0x39c0e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C0E0u, 0x39C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0E8u;
label_39c0e8:
    // 0x39c0e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c0ec: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x39c0f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39C0F0u;
    {
        const bool branch_taken_0x39c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0F0u;
        // 0x39c0f4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c0f0) {
            ctx->pc = 0x39C100u;
            goto label_39c100;
        }
    }
    ctx->pc = 0x39C0F8u;
label_39c0f8:
    // 0x39c0f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C0F8u;
    SET_GPR_U32(ctx, 31, 0x39C100u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C0F8u, 0x39C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C100u;
label_39c100:
    // 0x39c100: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39c100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39c104: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39c104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39c108: 0x3e00008  jr          $ra
    ctx->pc = 0x39C108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C108u;
        // 0x39c10c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C110u;
}

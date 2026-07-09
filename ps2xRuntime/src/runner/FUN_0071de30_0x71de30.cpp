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

// Function: FUN_0071de30
// Address: 0x71de30 - 0x71deb0
void FUN_0071de30_0x71de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071de30_0x71de30");
#endif

    switch (ctx->pc) {
        case 0x71de48u: goto label_71de48;
        case 0x71de64u: goto label_71de64;
        case 0x71de7cu: goto label_71de7c;
        case 0x71de90u: goto label_71de90;
        default: break;
    }

    ctx->pc = 0x71de30u;

    // 0x71de30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x71de30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71de34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71de34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x71de38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x71de38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71de3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71de3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71de40: 0xc126894  jal         func_49A250
    ctx->pc = 0x71DE40u;
    SET_GPR_U32(ctx, 31, 0x71DE48u);
    ctx->pc = 0x71DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DE40u;
    // 0x71de44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x71DE40u, 0x71DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DE48u;
label_71de48:
    // 0x71de48: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x71de48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x71de4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x71de4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de50: 0x24716f70  addiu       $s1, $v1, 0x6F70
    ctx->pc = 0x71de50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 28528));
    // 0x71de54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71de54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x71de58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71DE5Cu;
    SET_GPR_U32(ctx, 31, 0x71DE64u);
    ctx->pc = 0x71DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DE5Cu;
    // 0x71de60: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71DE5Cu, 0x71DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DE64u;
label_71de64:
    // 0x71de64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71de64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71de68: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x71de68u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x71de6c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x71DE6Cu;
    {
        const bool branch_taken_0x71de6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DE6Cu;
        // 0x71de70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71de6c) {
            ctx->pc = 0x71DE9Cu;
            goto label_71de9c;
        }
    }
    ctx->pc = 0x71DE74u;
    // 0x71de74: 0xc126894  jal         func_49A250
    ctx->pc = 0x71DE74u;
    SET_GPR_U32(ctx, 31, 0x71DE7Cu);
    ctx->pc = 0x71DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DE74u;
    // 0x71de78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x71DE74u, 0x71DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DE7Cu;
label_71de7c:
    // 0x71de7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x71de7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x71de80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71de88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71DE88u;
    SET_GPR_U32(ctx, 31, 0x71DE90u);
    ctx->pc = 0x71DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DE88u;
    // 0x71de8c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71DE88u, 0x71DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DE90u;
label_71de90:
    // 0x71de90: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x71de90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71de94: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x71de94u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x71de98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x71de98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71de9c:
    // 0x71de9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x71de9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71dea0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71dea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71dea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71dea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71dea8: 0x3e00008  jr          $ra
    ctx->pc = 0x71DEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DEA8u;
        // 0x71deac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71DEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71DEB0u;
}

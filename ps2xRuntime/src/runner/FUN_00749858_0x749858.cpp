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

// Function: FUN_00749858
// Address: 0x749858 - 0x749908
void FUN_00749858_0x749858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749858_0x749858");
#endif

    switch (ctx->pc) {
        case 0x749888u: goto label_749888;
        case 0x749890u: goto label_749890;
        case 0x7498a0u: goto label_7498a0;
        case 0x7498a8u: goto label_7498a8;
        case 0x7498b4u: goto label_7498b4;
        case 0x7498c0u: goto label_7498c0;
        case 0x7498c8u: goto label_7498c8;
        case 0x7498d0u: goto label_7498d0;
        case 0x7498d8u: goto label_7498d8;
        case 0x7498e8u: goto label_7498e8;
        default: break;
    }

    ctx->pc = 0x749858u;

    // 0x749858: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x749858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x74985c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x74985cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x749860: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x749860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x749864: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x749864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x749868: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x749868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x74986c: 0xa7b00000  sh          $s0, 0x0($sp)
    ctx->pc = 0x74986cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x749870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x749870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x749874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x749878: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x749878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x74987c: 0x1450001d  bne         $v0, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x74987Cu;
    {
        const bool branch_taken_0x74987c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x749880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74987Cu;
        // 0x749880: 0xa7a60002  sh          $a2, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74987c) {
            ctx->pc = 0x7498F4u;
            goto label_7498f4;
        }
    }
    ctx->pc = 0x749884u;
    // 0x749884: 0x0  nop
    ctx->pc = 0x749884u;
    // NOP
label_749888:
    // 0x749888: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x749888u;
    SET_GPR_U32(ctx, 31, 0x749890u);
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x749888u, 0x749890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749890u;
label_749890:
    // 0x749890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x749890u;
    {
        const bool branch_taken_0x749890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x749890) {
            ctx->pc = 0x7498A0u;
            goto label_7498a0;
        }
    }
    ctx->pc = 0x749898u;
    // 0x749898: 0xc207d74  jal         func_81F5D0
    ctx->pc = 0x749898u;
    SET_GPR_U32(ctx, 31, 0x7498A0u);
    ctx->pc = 0x81F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5D0u, 0x749898u, 0x7498A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498A0u;
label_7498a0:
    // 0x7498a0: 0xc1ba54c  jal         func_6E9530
    ctx->pc = 0x7498A0u;
    SET_GPR_U32(ctx, 31, 0x7498A8u);
    ctx->pc = 0x6E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9530u, 0x7498A0u, 0x7498A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498A8u;
label_7498a8:
    // 0x7498a8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7498a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7498ac: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x7498ACu;
    SET_GPR_U32(ctx, 31, 0x7498B4u);
    ctx->pc = 0x7498B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7498ACu;
    // 0x7498b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x7498ACu, 0x7498B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498B4u;
label_7498b4:
    // 0x7498b4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7498b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7498b8: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x7498B8u;
    SET_GPR_U32(ctx, 31, 0x7498C0u);
    ctx->pc = 0x7498BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7498B8u;
    // 0x7498bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x7498B8u, 0x7498C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498C0u;
label_7498c0:
    // 0x7498c0: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x7498C0u;
    SET_GPR_U32(ctx, 31, 0x7498C8u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x7498C0u, 0x7498C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498C8u;
label_7498c8:
    // 0x7498c8: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x7498C8u;
    SET_GPR_U32(ctx, 31, 0x7498D0u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x7498C8u, 0x7498D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498D0u;
label_7498d0:
    // 0x7498d0: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x7498D0u;
    SET_GPR_U32(ctx, 31, 0x7498D8u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x7498D0u, 0x7498D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498D8u;
label_7498d8:
    // 0x7498d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7498d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7498dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7498dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7498e0: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x7498E0u;
    SET_GPR_U32(ctx, 31, 0x7498E8u);
    ctx->pc = 0x7498E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7498E0u;
    // 0x7498e4: 0x27a60002  addiu       $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x7498E0u, 0x7498E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7498E8u;
label_7498e8:
    // 0x7498e8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x7498e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7498ec: 0x1050ffe6  beq         $v0, $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7498ECu;
    {
        const bool branch_taken_0x7498ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x7498ec) {
            ctx->pc = 0x749888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_749888;
        }
    }
    ctx->pc = 0x7498F4u;
label_7498f4:
    // 0x7498f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7498f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7498f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7498f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7498fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7498fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x749900: 0x3e00008  jr          $ra
    ctx->pc = 0x749900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749900u;
        // 0x749904: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749908u;
}

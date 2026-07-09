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

// Function: FUN_0043f760
// Address: 0x43f760 - 0x43f800
void FUN_0043f760_0x43f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043f760_0x43f760");
#endif

    switch (ctx->pc) {
        case 0x43f77cu: goto label_43f77c;
        case 0x43f7a0u: goto label_43f7a0;
        case 0x43f7b8u: goto label_43f7b8;
        case 0x43f7c0u: goto label_43f7c0;
        case 0x43f7d0u: goto label_43f7d0;
        case 0x43f7d8u: goto label_43f7d8;
        case 0x43f7e0u: goto label_43f7e0;
        default: break;
    }

    ctx->pc = 0x43f760u;

    // 0x43f760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43f760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43f764: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43f764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43f768: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x43f768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43f76c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43f76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43f770: 0xaf900e5c  sw          $s0, 0xE5C($gp)
    ctx->pc = 0x43f770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3676), GPR_U32(ctx, 16));
    // 0x43f774: 0xc10fd60  jal         func_43F580
    ctx->pc = 0x43F774u;
    SET_GPR_U32(ctx, 31, 0x43F77Cu);
    ctx->pc = 0x43F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F774u;
    // 0x43f778: 0xa7900e58  sh          $s0, 0xE58($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 3672), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F580u, 0x43F774u, 0x43F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F77Cu;
label_43f77c:
    // 0x43f77c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43f780: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x43f780u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x43f784: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x43f784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43f788: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x43F788u;
    {
        const bool branch_taken_0x43f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x43F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F788u;
        // 0x43f78c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f788) {
            ctx->pc = 0x43F7C8u;
            goto label_43f7c8;
        }
    }
    ctx->pc = 0x43F790u;
    // 0x43f790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f794: 0x24a5ce38  addiu       $a1, $a1, -0x31C8
    ctx->pc = 0x43f794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954552));
    // 0x43f798: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F798u;
    SET_GPR_U32(ctx, 31, 0x43F7A0u);
    ctx->pc = 0x43F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F798u;
    // 0x43f79c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F798u, 0x43F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7A0u;
label_43f7a0:
    // 0x43f7a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x43f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f7a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x43f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x43f7a8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43F7A8u;
    {
        const bool branch_taken_0x43f7a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x43f7a8) {
            ctx->pc = 0x43F7D0u;
            goto label_43f7d0;
        }
    }
    ctx->pc = 0x43F7B0u;
    // 0x43f7b0: 0xc109276  jal         func_4249D8
    ctx->pc = 0x43F7B0u;
    SET_GPR_U32(ctx, 31, 0x43F7B8u);
    ctx->pc = 0x4249D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4249D8u, 0x43F7B0u, 0x43F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7B8u;
label_43f7b8:
    // 0x43f7b8: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x43F7B8u;
    SET_GPR_U32(ctx, 31, 0x43F7C0u);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x43F7B8u, 0x43F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7C0u;
label_43f7c0:
    // 0x43f7c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43F7C0u;
    {
        const bool branch_taken_0x43f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43f7c0) {
            ctx->pc = 0x43F7D0u;
            goto label_43f7d0;
        }
    }
    ctx->pc = 0x43F7C8u;
label_43f7c8:
    // 0x43f7c8: 0xc1050c8  jal         func_414320
    ctx->pc = 0x43F7C8u;
    SET_GPR_U32(ctx, 31, 0x43F7D0u);
    ctx->pc = 0x414320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414320u, 0x43F7C8u, 0x43F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7D0u;
label_43f7d0:
    // 0x43f7d0: 0xc1050d2  jal         func_414348
    ctx->pc = 0x43F7D0u;
    SET_GPR_U32(ctx, 31, 0x43F7D8u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x43F7D0u, 0x43F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7D8u;
label_43f7d8:
    // 0x43f7d8: 0xc10520a  jal         func_414828
    ctx->pc = 0x43F7D8u;
    SET_GPR_U32(ctx, 31, 0x43F7E0u);
    ctx->pc = 0x414828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414828u, 0x43F7D8u, 0x43F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F7E0u;
label_43f7e0:
    // 0x43f7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43f7e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x43f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43f7e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f7ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43f7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f7f0: 0xa3820e48  sb          $v0, 0xE48($gp)
    ctx->pc = 0x43f7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 3656), (uint8_t)GPR_U32(ctx, 2));
    // 0x43f7f4: 0xaf830e4c  sw          $v1, 0xE4C($gp)
    ctx->pc = 0x43f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3660), GPR_U32(ctx, 3));
    // 0x43f7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x43F7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F7F8u;
        // 0x43f7fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F800u;
}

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

// Function: sub_0083A400
// Address: 0x83a400 - 0x83a4b0
void sub_0083A400_0x83a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A400_0x83a400");
#endif

    switch (ctx->pc) {
        case 0x83a43cu: goto label_83a43c;
        case 0x83a450u: goto label_83a450;
        case 0x83a45cu: goto label_83a45c;
        case 0x83a480u: goto label_83a480;
        default: break;
    }

    ctx->pc = 0x83a400u;

    // 0x83a400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83a404: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x83a408: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83a408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83a40c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83a40cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a410: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83a410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83a414: 0x8c424360  lw          $v0, 0x4360($v0)
    ctx->pc = 0x83a414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x894360u));
    // 0x83a418: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83a418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83a41c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83a41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83a420: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83A420u;
    {
        const bool branch_taken_0x83a420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A420u;
        // 0x83a424: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a420) {
            ctx->pc = 0x83A430u;
            goto label_83a430;
        }
    }
    ctx->pc = 0x83A428u;
    // 0x83a428: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x83A428u;
    {
        const bool branch_taken_0x83a428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A428u;
        // 0x83a42c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a428) {
            ctx->pc = 0x83A490u;
            goto label_83a490;
        }
    }
    ctx->pc = 0x83A430u;
label_83a430:
    // 0x83a430: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x83a430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83a434: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x83A434u;
    SET_GPR_U32(ctx, 31, 0x83A43Cu);
    ctx->pc = 0x83A438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A434u;
    // 0x83a438: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x83A434u, 0x83A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A43Cu;
label_83a43c:
    // 0x83a43c: 0x8e634360  lw          $v1, 0x4360($s3)
    ctx->pc = 0x83a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17248)));
    // 0x83a440: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x83a440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x83a444: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83A444u;
    {
        const bool branch_taken_0x83a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A444u;
        // 0x83a448: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a444) {
            ctx->pc = 0x83A478u;
            goto label_83a478;
        }
    }
    ctx->pc = 0x83A44Cu;
    // 0x83a44c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x83a44cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_83a450:
    // 0x83a450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83a450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a454: 0xc1e2808  jal         func_78A020
    ctx->pc = 0x83A454u;
    SET_GPR_U32(ctx, 31, 0x83A45Cu);
    ctx->pc = 0x83A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A454u;
    // 0x83a458: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A020u, 0x83A454u, 0x83A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A45Cu;
label_83a45c:
    // 0x83a45c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83a45cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83a460: 0x8e634360  lw          $v1, 0x4360($s3)
    ctx->pc = 0x83a460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17248)));
    // 0x83a464: 0x26100054  addiu       $s0, $s0, 0x54
    ctx->pc = 0x83a464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x83a468: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x83a468u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x83a46c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x83a46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83a470: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83A470u;
    {
        const bool branch_taken_0x83a470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A470u;
        // 0x83a474: 0x26310054  addiu       $s1, $s1, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a470) {
            ctx->pc = 0x83A450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a450;
        }
    }
    ctx->pc = 0x83A478u;
label_83a478:
    // 0x83a478: 0xc1e2610  jal         func_789840
    ctx->pc = 0x83A478u;
    SET_GPR_U32(ctx, 31, 0x83A480u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x83A478u, 0x83A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A480u;
label_83a480:
    // 0x83a480: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83a480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x83a484: 0xae604360  sw          $zero, 0x4360($s3)
    ctx->pc = 0x83a484u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 17248), GPR_U32(ctx, 0));
    // 0x83a488: 0xac604364  sw          $zero, 0x4364($v1)
    ctx->pc = 0x83a488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x894364u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894364u, _value); } while (0);
    // 0x83a48c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a490:
    // 0x83a490: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83a490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83a494: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83a494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83a498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83a498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a49c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83a49cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x83A4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A4A4u;
        // 0x83a4a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A4ACu;
    // 0x83a4ac: 0x0  nop
    ctx->pc = 0x83a4acu;
    // NOP
}

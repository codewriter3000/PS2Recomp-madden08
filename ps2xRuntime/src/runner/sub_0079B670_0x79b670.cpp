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

// Function: sub_0079B670
// Address: 0x79b670 - 0x79b720
void sub_0079B670_0x79b670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B670_0x79b670");
#endif

    switch (ctx->pc) {
        case 0x79b670u: goto label_79b670;
        case 0x79b674u: goto label_79b674;
        case 0x79b678u: goto label_79b678;
        case 0x79b67cu: goto label_79b67c;
        case 0x79b680u: goto label_79b680;
        case 0x79b684u: goto label_79b684;
        case 0x79b688u: goto label_79b688;
        case 0x79b68cu: goto label_79b68c;
        case 0x79b690u: goto label_79b690;
        case 0x79b694u: goto label_79b694;
        case 0x79b698u: goto label_79b698;
        case 0x79b69cu: goto label_79b69c;
        case 0x79b6a0u: goto label_79b6a0;
        case 0x79b6a4u: goto label_79b6a4;
        case 0x79b6a8u: goto label_79b6a8;
        case 0x79b6acu: goto label_79b6ac;
        case 0x79b6b0u: goto label_79b6b0;
        case 0x79b6b4u: goto label_79b6b4;
        case 0x79b6b8u: goto label_79b6b8;
        case 0x79b6bcu: goto label_79b6bc;
        case 0x79b6c0u: goto label_79b6c0;
        case 0x79b6c4u: goto label_79b6c4;
        case 0x79b6c8u: goto label_79b6c8;
        case 0x79b6ccu: goto label_79b6cc;
        case 0x79b6d0u: goto label_79b6d0;
        case 0x79b6d4u: goto label_79b6d4;
        case 0x79b6d8u: goto label_79b6d8;
        case 0x79b6dcu: goto label_79b6dc;
        case 0x79b6e0u: goto label_79b6e0;
        case 0x79b6e4u: goto label_79b6e4;
        case 0x79b6e8u: goto label_79b6e8;
        case 0x79b6ecu: goto label_79b6ec;
        case 0x79b6f0u: goto label_79b6f0;
        case 0x79b6f4u: goto label_79b6f4;
        case 0x79b6f8u: goto label_79b6f8;
        case 0x79b6fcu: goto label_79b6fc;
        case 0x79b700u: goto label_79b700;
        case 0x79b704u: goto label_79b704;
        case 0x79b708u: goto label_79b708;
        case 0x79b70cu: goto label_79b70c;
        case 0x79b710u: goto label_79b710;
        case 0x79b714u: goto label_79b714;
        case 0x79b718u: goto label_79b718;
        case 0x79b71cu: goto label_79b71c;
        default: break;
    }

    ctx->pc = 0x79b670u;

label_79b670:
    // 0x79b670: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x79b670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79b674:
    // 0x79b674: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79b674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79b678:
    // 0x79b678: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x79b678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_79b67c:
    // 0x79b67c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79b67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79b680:
    // 0x79b680: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79b680u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_79b684:
    // 0x79b684: 0x3e00008  jr          $ra
label_79b688:
    if (ctx->pc == 0x79B688u) {
        ctx->pc = 0x79B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B684u;
        // 0x79b688: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B68Cu;
        goto label_79b68c;
    }
    ctx->pc = 0x79B684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B684u;
        // 0x79b688: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B68Cu;
label_79b68c:
    // 0x79b68c: 0x0  nop
    ctx->pc = 0x79b68cu;
    // NOP
label_79b690:
    // 0x79b690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79b690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79b694:
    // 0x79b694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79b694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79b698:
    // 0x79b698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79b698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79b69c:
    // 0x79b69c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79b69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79b6a0:
    // 0x79b6a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79b6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79b6a4:
    // 0x79b6a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79b6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79b6a8:
    // 0x79b6a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79b6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79b6ac:
    // 0x79b6ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79b6b0:
    // 0x79b6b0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x79b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_79b6b4:
    // 0x79b6b4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_79b6b8:
    if (ctx->pc == 0x79B6B8u) {
        ctx->pc = 0x79B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6B4u;
        // 0x79b6b8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B6BCu;
        goto label_79b6bc;
    }
    ctx->pc = 0x79B6B4u;
    {
        const bool branch_taken_0x79b6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6B4u;
        // 0x79b6b8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6b4) {
            ctx->pc = 0x79B6E4u;
            goto label_79b6e4;
        }
    }
    ctx->pc = 0x79B6BCu;
label_79b6bc:
    // 0x79b6bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79b6c0:
    // 0x79b6c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79b6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79b6c4:
    // 0x79b6c4: 0x9228001a  lbu         $t0, 0x1A($s1)
    ctx->pc = 0x79b6c4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_79b6c8:
    // 0x79b6c8: 0x40f809  jalr        $v0
label_79b6cc:
    if (ctx->pc == 0x79B6CCu) {
        ctx->pc = 0x79B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6C8u;
        // 0x79b6cc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B6D0u;
        goto label_79b6d0;
    }
    ctx->pc = 0x79B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79B6D0u);
        ctx->pc = 0x79B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6C8u;
        // 0x79b6cc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B6C8u, 0x79B6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79B6D0u;
label_79b6d0:
    // 0x79b6d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79b6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79b6d4:
    // 0x79b6d4: 0x1e000005  bgtz        $s0, . + 4 + (0x5 << 2)
label_79b6d8:
    if (ctx->pc == 0x79B6D8u) {
        ctx->pc = 0x79B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6D4u;
        // 0x79b6d8: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B6DCu;
        goto label_79b6dc;
    }
    ctx->pc = 0x79B6D4u;
    {
        const bool branch_taken_0x79b6d4 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x79B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6D4u;
        // 0x79b6d8: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6d4) {
            ctx->pc = 0x79B6ECu;
            goto label_79b6ec;
        }
    }
    ctx->pc = 0x79B6DCu;
label_79b6dc:
    // 0x79b6dc: 0x10000009  b           . + 4 + (0x9 << 2)
label_79b6e0:
    if (ctx->pc == 0x79B6E0u) {
        ctx->pc = 0x79B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6DCu;
        // 0x79b6e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B6E4u;
        goto label_79b6e4;
    }
    ctx->pc = 0x79B6DCu;
    {
        const bool branch_taken_0x79b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6DCu;
        // 0x79b6e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6dc) {
            ctx->pc = 0x79B704u;
            goto label_79b704;
        }
    }
    ctx->pc = 0x79B6E4u;
label_79b6e4:
    // 0x79b6e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79b6e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79b6e8:
    // 0x79b6e8: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x79b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_79b6ec:
    // 0x79b6ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79b6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79b6f0:
    // 0x79b6f0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79b6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79b6f4:
    // 0x79b6f4: 0xc1e70a8  jal         func_79C2A0
label_79b6f8:
    if (ctx->pc == 0x79B6F8u) {
        ctx->pc = 0x79B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6F4u;
        // 0x79b6f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B6FCu;
        goto label_79b6fc;
    }
    ctx->pc = 0x79B6F4u;
    SET_GPR_U32(ctx, 31, 0x79B6FCu);
    ctx->pc = 0x79B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B6F4u;
    // 0x79b6f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C2A0u, 0x79B6F4u, 0x79B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B6FCu;
label_79b6fc:
    // 0x79b6fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79b6fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79b700:
    // 0x79b700: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79b700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79b704:
    // 0x79b704: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79b704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79b708:
    // 0x79b708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79b708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79b70c:
    // 0x79b70c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79b70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79b710:
    // 0x79b710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79b714:
    // 0x79b714: 0x3e00008  jr          $ra
label_79b718:
    if (ctx->pc == 0x79B718u) {
        ctx->pc = 0x79B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B714u;
        // 0x79b718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B71Cu;
        goto label_79b71c;
    }
    ctx->pc = 0x79B714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B714u;
        // 0x79b718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B71Cu;
label_79b71c:
    // 0x79b71c: 0x0  nop
    ctx->pc = 0x79b71cu;
    // NOP
}

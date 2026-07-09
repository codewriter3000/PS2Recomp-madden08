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

// Function: sub_0052B5E8
// Address: 0x52b5e8 - 0x52b6f0
void sub_0052B5E8_0x52b5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B5E8_0x52b5e8");
#endif

    switch (ctx->pc) {
        case 0x52b60cu: goto label_52b60c;
        case 0x52b68cu: goto label_52b68c;
        case 0x52b69cu: goto label_52b69c;
        case 0x52b6d8u: goto label_52b6d8;
        case 0x52b6e0u: goto label_52b6e0;
        default: break;
    }

    ctx->pc = 0x52b5e8u;

    // 0x52b5e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52b5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52b5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b5f0: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x52b5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b5f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x52b5f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x52b5f8: 0x0  nop
    ctx->pc = 0x52b5f8u;
    // NOP
    // 0x52b5fc: 0x0  nop
    ctx->pc = 0x52b5fcu;
    // NOP
    // 0x52b600: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x52b600u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x52b604: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x52B604u;
    SET_GPR_U32(ctx, 31, 0x52B60Cu);
    ctx->pc = 0x52B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B604u;
    // 0x52b608: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x52B604u, 0x52B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B60Cu;
label_52b60c:
    // 0x52b60c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x52b60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52b610: 0x0  nop
    ctx->pc = 0x52b610u;
    // NOP
    // 0x52b614: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x52b614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x52b618: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x52b618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x52b61c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52b61cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52b620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b624: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x52b624u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52b628: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x52b628u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x52b62c: 0x3e00008  jr          $ra
    ctx->pc = 0x52B62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B62Cu;
        // 0x52b630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B634u;
    // 0x52b634: 0x0  nop
    ctx->pc = 0x52b634u;
    // NOP
    // 0x52b638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52b63c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x52b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52b640: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52b644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b64c: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x52B64Cu;
    {
        const bool branch_taken_0x52b64c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x52B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B64Cu;
        // 0x52b650: 0x260300f8  addiu       $v1, $s0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b64c) {
            ctx->pc = 0x52B684u;
            goto label_52b684;
        }
    }
    ctx->pc = 0x52B654u;
    // 0x52b654: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x52b654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x52b658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52B658u;
    {
        const bool branch_taken_0x52b658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B658u;
        // 0x52b65c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b658) {
            ctx->pc = 0x52B670u;
            goto label_52b670;
        }
    }
    ctx->pc = 0x52B660u;
    // 0x52b660: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x52B660u;
    {
        const bool branch_taken_0x52b660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x52b660) {
            ctx->pc = 0x52B694u;
            goto label_52b694;
        }
    }
    ctx->pc = 0x52B668u;
    // 0x52b668: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x52B668u;
    {
        const bool branch_taken_0x52b668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B668u;
        // 0x52b66c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b668) {
            ctx->pc = 0x52B6E4u;
            goto label_52b6e4;
        }
    }
    ctx->pc = 0x52B670u;
label_52b670:
    // 0x52b670: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x52b670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52b674: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x52B674u;
    {
        const bool branch_taken_0x52b674 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x52B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B674u;
        // 0x52b678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b674) {
            ctx->pc = 0x52B6A4u;
            goto label_52b6a4;
        }
    }
    ctx->pc = 0x52B67Cu;
    // 0x52b67c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x52B67Cu;
    {
        const bool branch_taken_0x52b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B67Cu;
        // 0x52b680: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b67c) {
            ctx->pc = 0x52B6E4u;
            goto label_52b6e4;
        }
    }
    ctx->pc = 0x52B684u;
label_52b684:
    // 0x52b684: 0xc14aaa6  jal         func_52AA98
    ctx->pc = 0x52B684u;
    SET_GPR_U32(ctx, 31, 0x52B68Cu);
    ctx->pc = 0x52B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B684u;
    // 0x52b688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52AA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52AA98u, 0x52B684u, 0x52B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B68Cu;
label_52b68c:
    // 0x52b68c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x52B68Cu;
    {
        const bool branch_taken_0x52b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B68Cu;
        // 0x52b690: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b68c) {
            ctx->pc = 0x52B6E4u;
            goto label_52b6e4;
        }
    }
    ctx->pc = 0x52B694u;
label_52b694:
    // 0x52b694: 0xc14aa54  jal         func_52A950
    ctx->pc = 0x52B694u;
    SET_GPR_U32(ctx, 31, 0x52B69Cu);
    ctx->pc = 0x52B698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B694u;
    // 0x52b698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A950u, 0x52B694u, 0x52B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B69Cu;
label_52b69c:
    // 0x52b69c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x52B69Cu;
    {
        const bool branch_taken_0x52b69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B69Cu;
        // 0x52b6a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b69c) {
            ctx->pc = 0x52B6E4u;
            goto label_52b6e4;
        }
    }
    ctx->pc = 0x52B6A4u;
label_52b6a4:
    // 0x52b6a4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x52b6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x52b6a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52b6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52b6ac: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x52b6acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x52b6b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52b6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52b6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b6b8: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x52b6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x52b6bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52b6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52b6c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52b6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b6c4: 0xa3828d69  sb          $v0, -0x7297($gp)
    ctx->pc = 0x52b6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937961), (uint8_t)GPR_U32(ctx, 2));
    // 0x52b6c8: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x52b6c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x52b6cc: 0xe4610028  swc1        $f1, 0x28($v1)
    ctx->pc = 0x52b6ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x52b6d0: 0xc14acd8  jal         func_52B360
    ctx->pc = 0x52B6D0u;
    SET_GPR_U32(ctx, 31, 0x52B6D8u);
    ctx->pc = 0x52B6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B6D0u;
    // 0x52b6d4: 0xe462002c  swc1        $f2, 0x2C($v1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B360u, 0x52B6D0u, 0x52B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B6D8u;
label_52b6d8:
    // 0x52b6d8: 0xc14aa54  jal         func_52A950
    ctx->pc = 0x52B6D8u;
    SET_GPR_U32(ctx, 31, 0x52B6E0u);
    ctx->pc = 0x52B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B6D8u;
    // 0x52b6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A950u, 0x52B6D8u, 0x52B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B6E0u;
label_52b6e0:
    // 0x52b6e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52b6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52b6e4:
    // 0x52b6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x52B6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B6E8u;
        // 0x52b6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B6F0u;
}

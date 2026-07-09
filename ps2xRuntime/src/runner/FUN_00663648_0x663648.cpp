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

// Function: FUN_00663648
// Address: 0x663648 - 0x663720
void FUN_00663648_0x663648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00663648_0x663648");
#endif

    ctx->pc = 0x663648u;

    // 0x663648: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x663648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x66364c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x66364cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x663650: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x663650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x663654: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x663654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x663658: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x663658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66365c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x66365cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x663660: 0x0  nop
    ctx->pc = 0x663660u;
    // NOP
    // 0x663664: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x663664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x663668: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x663668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x66366c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x66366cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x663670: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x663670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x663674: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x663674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x663678: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x663678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
    // 0x66367c: 0x0  nop
    ctx->pc = 0x66367cu;
    // NOP
    // 0x663680: 0x0  nop
    ctx->pc = 0x663680u;
    // NOP
    // 0x663684: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x663684u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x663688: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x663688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x66368c: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x66368cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x663690: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x663690u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x663694: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x663694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x663698: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x663698u;
    {
        const bool branch_taken_0x663698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663698u;
        // 0x66369c: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663698) {
            ctx->pc = 0x663704u;
            goto label_663704;
        }
    }
    ctx->pc = 0x6636A0u;
    // 0x6636a0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6636a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6636a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6636a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6636a8: 0x24420a40  addiu       $v0, $v0, 0xA40
    ctx->pc = 0x6636a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2624));
    // 0x6636ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6636acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6636b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6636b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6636b4: 0x800008  jr          $a0
    ctx->pc = 0x6636B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6636BCu: goto label_6636bc;
            case 0x6636D0u: goto label_6636d0;
            case 0x6636E4u: goto label_6636e4;
            case 0x6636F8u: goto label_6636f8;
            case 0x663704u: goto label_663704;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6636B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6636BCu;
label_6636bc:
    // 0x6636bc: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6636bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6636c0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6636c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6636c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6636c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6636c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6636C8u;
    {
        const bool branch_taken_0x6636c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6636c8) {
            ctx->pc = 0x663704u;
            goto label_663704;
        }
    }
    ctx->pc = 0x6636D0u;
label_6636d0:
    // 0x6636d0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x6636d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x6636d4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6636d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6636d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6636d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6636dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6636DCu;
    {
        const bool branch_taken_0x6636dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6636dc) {
            ctx->pc = 0x663704u;
            goto label_663704;
        }
    }
    ctx->pc = 0x6636E4u;
label_6636e4:
    // 0x6636e4: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x6636e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x6636e8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6636e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6636ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6636ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6636f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6636F0u;
    {
        const bool branch_taken_0x6636f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6636f0) {
            ctx->pc = 0x663704u;
            goto label_663704;
        }
    }
    ctx->pc = 0x6636F8u;
label_6636f8:
    // 0x6636f8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6636f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6636fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6636fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x663700: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x663700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_663704:
    // 0x663704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x663704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x663708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x663708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66370c: 0x0  nop
    ctx->pc = 0x66370cu;
    // NOP
    // 0x663710: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x663710u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x663714: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x663714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x663718: 0x3e00008  jr          $ra
    ctx->pc = 0x663718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663718u;
        // 0x66371c: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x663720u;
}

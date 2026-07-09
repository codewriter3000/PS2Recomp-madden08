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

// Function: FUN_004ec5c0
// Address: 0x4ec5c0 - 0x4ec80c
void FUN_004ec5c0_0x4ec5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec5c0_0x4ec5c0");
#endif

    switch (ctx->pc) {
        case 0x4ec5e4u: goto label_4ec5e4;
        case 0x4ec64cu: goto label_4ec64c;
        case 0x4ec658u: goto label_4ec658;
        case 0x4ec66cu: goto label_4ec66c;
        case 0x4ec684u: goto label_4ec684;
        case 0x4ec694u: goto label_4ec694;
        case 0x4ec6a4u: goto label_4ec6a4;
        case 0x4ec6d0u: goto label_4ec6d0;
        case 0x4ec6dcu: goto label_4ec6dc;
        case 0x4ec738u: goto label_4ec738;
        case 0x4ec748u: goto label_4ec748;
        case 0x4ec758u: goto label_4ec758;
        case 0x4ec780u: goto label_4ec780;
        case 0x4ec79cu: goto label_4ec79c;
        case 0x4ec7c8u: goto label_4ec7c8;
        case 0x4ec7d4u: goto label_4ec7d4;
        default: break;
    }

    ctx->pc = 0x4ec5c0u;

    // 0x4ec5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ec5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ec5c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4ec5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec5c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ec5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ec5cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec5d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ec5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ec5d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ec5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ec5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec5dc: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4EC5DCu;
    SET_GPR_U32(ctx, 31, 0x4EC5E4u);
    ctx->pc = 0x4EC5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC5DCu;
    // 0x4ec5e0: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4EC5DCu, 0x4EC5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC5E4u;
label_4ec5e4:
    // 0x4ec5e4: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x4ec5e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4ec5e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ec5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec5ec: 0x12220049  beq         $s1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4EC5ECu;
    {
        const bool branch_taken_0x4ec5ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC5ECu;
        // 0x4ec5f0: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec5ec) {
            ctx->pc = 0x4EC714u;
            goto label_4ec714;
        }
    }
    ctx->pc = 0x4EC5F4u;
    // 0x4ec5f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC5F4u;
    {
        const bool branch_taken_0x4ec5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC5F4u;
        // 0x4ec5f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec5f4) {
            ctx->pc = 0x4EC60Cu;
            goto label_4ec60c;
        }
    }
    ctx->pc = 0x4EC5FCu;
    // 0x4ec5fc: 0x5222000a  beql        $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EC5FCu;
    {
        const bool branch_taken_0x4ec5fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ec5fc) {
            ctx->pc = 0x4EC600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC5FCu;
            // 0x4ec600: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC628u;
            goto label_4ec628;
        }
    }
    ctx->pc = 0x4EC604u;
    // 0x4ec604: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x4EC604u;
    {
        const bool branch_taken_0x4ec604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC604u;
        // 0x4ec608: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec604) {
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC60Cu;
label_4ec60c:
    // 0x4ec60c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ec60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ec610: 0x1222004f  beq         $s1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x4EC610u;
    {
        const bool branch_taken_0x4ec610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC610u;
        // 0x4ec614: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec610) {
            ctx->pc = 0x4EC750u;
            goto label_4ec750;
        }
    }
    ctx->pc = 0x4EC618u;
    // 0x4ec618: 0x5222003f  beql        $s1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4EC618u;
    {
        const bool branch_taken_0x4ec618 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ec618) {
            ctx->pc = 0x4EC61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC618u;
            // 0x4ec61c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC718u;
            goto label_4ec718;
        }
    }
    ctx->pc = 0x4EC620u;
    // 0x4ec620: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x4EC620u;
    {
        const bool branch_taken_0x4ec620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC620u;
        // 0x4ec624: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec620) {
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC628u;
label_4ec628:
    // 0x4ec628: 0x3c01c26c  lui         $at, 0xC26C
    ctx->pc = 0x4ec628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49772 << 16));
    // 0x4ec62c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ec62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ec630: 0x0  nop
    ctx->pc = 0x4ec630u;
    // NOP
    // 0x4ec634: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ec634u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ec638: 0x0  nop
    ctx->pc = 0x4ec638u;
    // NOP
    // 0x4ec63c: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x4EC63Cu;
    {
        const bool branch_taken_0x4ec63c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC63Cu;
        // 0x4ec640: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec63c) {
            ctx->pc = 0x4EC6F4u;
            goto label_4ec6f4;
        }
    }
    ctx->pc = 0x4EC644u;
    // 0x4ec644: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EC644u;
    SET_GPR_U32(ctx, 31, 0x4EC64Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EC644u, 0x4EC64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC64Cu;
label_4ec64c:
    // 0x4ec64c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ec64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec650: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4EC650u;
    SET_GPR_U32(ctx, 31, 0x4EC658u);
    ctx->pc = 0x4EC654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC650u;
    // 0x4ec654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4EC650u, 0x4EC658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC658u;
label_4ec658:
    // 0x4ec658: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4ec658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4ec65c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EC65Cu;
    {
        const bool branch_taken_0x4ec65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ec65c) {
            ctx->pc = 0x4EC67Cu;
            goto label_4ec67c;
        }
    }
    ctx->pc = 0x4EC664u;
    // 0x4ec664: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4EC664u;
    SET_GPR_U32(ctx, 31, 0x4EC66Cu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4EC664u, 0x4EC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC66Cu;
label_4ec66c:
    // 0x4ec66c: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4ec66cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4ec670: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4ec670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4ec674: 0x5462005f  bnel        $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4EC674u;
    {
        const bool branch_taken_0x4ec674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ec674) {
            ctx->pc = 0x4EC678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC674u;
            // 0x4ec678: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC67Cu;
label_4ec67c:
    // 0x4ec67c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EC67Cu;
    SET_GPR_U32(ctx, 31, 0x4EC684u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EC67Cu, 0x4EC684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC684u;
label_4ec684:
    // 0x4ec684: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC684u;
    {
        const bool branch_taken_0x4ec684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec684) {
            ctx->pc = 0x4EC69Cu;
            goto label_4ec69c;
        }
    }
    ctx->pc = 0x4EC68Cu;
    // 0x4ec68c: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x4EC68Cu;
    SET_GPR_U32(ctx, 31, 0x4EC694u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x4EC68Cu, 0x4EC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC694u;
label_4ec694:
    // 0x4ec694: 0x50400057  beql        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x4EC694u;
    {
        const bool branch_taken_0x4ec694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec694) {
            ctx->pc = 0x4EC698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC694u;
            // 0x4ec698: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC69Cu;
label_4ec69c:
    // 0x4ec69c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EC69Cu;
    SET_GPR_U32(ctx, 31, 0x4EC6A4u);
    ctx->pc = 0x4EC6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC69Cu;
    // 0x4ec6a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EC69Cu, 0x4EC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC6A4u;
label_4ec6a4:
    // 0x4ec6a4: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x4ec6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x4ec6a8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ec6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ec6ac: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ec6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ec6b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ec6b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec6b4: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4ec6b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ec6b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ec6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ec6bc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ec6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ec6c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ec6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ec6c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ec6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ec6c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EC6C8u;
    SET_GPR_U32(ctx, 31, 0x4EC6D0u);
    ctx->pc = 0x4EC6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC6C8u;
    // 0x4ec6cc: 0xa20203fd  sb          $v0, 0x3FD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EC6C8u, 0x4EC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC6D0u;
label_4ec6d0:
    // 0x4ec6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec6d4: 0xc13b0ae  jal         func_4EC2B8
    ctx->pc = 0x4EC6D4u;
    SET_GPR_U32(ctx, 31, 0x4EC6DCu);
    ctx->pc = 0x4EC6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC6D4u;
    // 0x4ec6d8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC2B8u, 0x4EC6D4u, 0x4EC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC6DCu;
label_4ec6dc:
    // 0x4ec6dc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec6e0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4ec6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ec6e4: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x4ec6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4ec6e8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4ec6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4ec6ec: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4EC6ECu;
    {
        const bool branch_taken_0x4ec6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC6ECu;
        // 0x4ec6f0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec6ec) {
            ctx->pc = 0x4EC7E4u;
            goto label_4ec7e4;
        }
    }
    ctx->pc = 0x4EC6F4u;
label_4ec6f4:
    // 0x4ec6f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4ec6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4ec6f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4ec6f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4ec6fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ec6fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ec700: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x4ec700u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x4ec704: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4ec704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4ec708: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4ec708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4ec70c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4EC70Cu;
    {
        const bool branch_taken_0x4ec70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC70Cu;
        // 0x4ec710: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec70c) {
            ctx->pc = 0x4EC7F0u;
            goto label_4ec7f0;
        }
    }
    ctx->pc = 0x4EC714u;
label_4ec714:
    // 0x4ec714: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4ec718:
    // 0x4ec718: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x4ec718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4ec71c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ec71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ec720: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4ec720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4ec724: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x4EC724u;
    {
        const bool branch_taken_0x4ec724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC724u;
        // 0x4ec728: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec724) {
            ctx->pc = 0x4EC7F0u;
            goto label_4ec7f0;
        }
    }
    ctx->pc = 0x4EC72Cu;
    // 0x4ec72c: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x4ec72cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ec730: 0xc13b0ce  jal         func_4EC338
    ctx->pc = 0x4EC730u;
    SET_GPR_U32(ctx, 31, 0x4EC738u);
    ctx->pc = 0x4EC734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC730u;
    // 0x4ec734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC338u, 0x4EC730u, 0x4EC738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC738u;
label_4ec738:
    // 0x4ec738: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ec738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ec73c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x4ec73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4ec740: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4EC740u;
    SET_GPR_U32(ctx, 31, 0x4EC748u);
    ctx->pc = 0x4EC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC740u;
    // 0x4ec744: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4EC740u, 0x4EC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC748u;
label_4ec748:
    // 0x4ec748: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4EC748u;
    {
        const bool branch_taken_0x4ec748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC748u;
        // 0x4ec74c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec748) {
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC750u;
label_4ec750:
    // 0x4ec750: 0xc13b0ee  jal         func_4EC3B8
    ctx->pc = 0x4EC750u;
    SET_GPR_U32(ctx, 31, 0x4EC758u);
    ctx->pc = 0x4EC754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC750u;
    // 0x4ec754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC3B8u, 0x4EC750u, 0x4EC758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC758u;
label_4ec758:
    // 0x4ec758: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x4ec758u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ec75c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ec75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ec760: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4EC760u;
    {
        const bool branch_taken_0x4ec760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ec760) {
            ctx->pc = 0x4EC764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC760u;
            // 0x4ec764: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC768u;
    // 0x4ec768: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x4ec768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x4ec76c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4ec76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4ec770: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EC770u;
    {
        const bool branch_taken_0x4ec770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC770u;
        // 0x4ec774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec770) {
            ctx->pc = 0x4EC7F0u;
            goto label_4ec7f0;
        }
    }
    ctx->pc = 0x4EC778u;
    // 0x4ec778: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4EC778u;
    SET_GPR_U32(ctx, 31, 0x4EC780u);
    ctx->pc = 0x4EC77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC778u;
    // 0x4ec77c: 0x24050168  addiu       $a1, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4EC778u, 0x4EC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC780u;
label_4ec780:
    // 0x4ec780: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EC780u;
    {
        const bool branch_taken_0x4ec780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec780) {
            ctx->pc = 0x4EC784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC780u;
            // 0x4ec784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC7F4u;
            goto label_4ec7f4;
        }
    }
    ctx->pc = 0x4EC788u;
    // 0x4ec788: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x4ec788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x4ec78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec790: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4ec790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4ec794: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EC794u;
    SET_GPR_U32(ctx, 31, 0x4EC79Cu);
    ctx->pc = 0x4EC798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC794u;
    // 0x4ec798: 0xa2420005  sb          $v0, 0x5($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EC794u, 0x4EC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC79Cu;
label_4ec79c:
    // 0x4ec79c: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x4ec79cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x4ec7a0: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ec7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ec7a4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ec7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ec7a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ec7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec7ac: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4ec7acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ec7b0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ec7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ec7b4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ec7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ec7b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ec7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ec7bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ec7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ec7c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EC7C0u;
    SET_GPR_U32(ctx, 31, 0x4EC7C8u);
    ctx->pc = 0x4EC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC7C0u;
    // 0x4ec7c4: 0xa20203fd  sb          $v0, 0x3FD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EC7C0u, 0x4EC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC7C8u;
label_4ec7c8:
    // 0x4ec7c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec7cc: 0xc13b0ae  jal         func_4EC2B8
    ctx->pc = 0x4EC7CCu;
    SET_GPR_U32(ctx, 31, 0x4EC7D4u);
    ctx->pc = 0x4EC7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC7CCu;
    // 0x4ec7d0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC2B8u, 0x4EC7CCu, 0x4EC7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC7D4u;
label_4ec7d4:
    // 0x4ec7d4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec7d8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4ec7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ec7dc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x4ec7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4ec7e0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4ec7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_4ec7e4:
    // 0x4ec7e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4ec7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4ec7e8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4ec7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4ec7ec: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x4ec7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
label_4ec7f0:
    // 0x4ec7f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ec7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4ec7f4:
    // 0x4ec7f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ec7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec7f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ec7f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec7fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ec7fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec804: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC804u;
        // 0x4ec808: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC80Cu;
}

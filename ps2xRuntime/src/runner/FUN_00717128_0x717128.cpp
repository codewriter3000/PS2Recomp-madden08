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

// Function: FUN_00717128
// Address: 0x717128 - 0x717290
void FUN_00717128_0x717128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00717128_0x717128");
#endif

    switch (ctx->pc) {
        case 0x71717cu: goto label_71717c;
        case 0x71718cu: goto label_71718c;
        case 0x71719cu: goto label_71719c;
        case 0x7171acu: goto label_7171ac;
        case 0x7171e8u: goto label_7171e8;
        case 0x717204u: goto label_717204;
        case 0x717230u: goto label_717230;
        case 0x717240u: goto label_717240;
        default: break;
    }

    ctx->pc = 0x717128u;

    // 0x717128: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x717128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x71712c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x71712cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x717130: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x717130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x717134: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x717134u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717138: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x717138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x71713c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x71713cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717140: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x717140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x717144: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x717144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717148: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x717148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x71714c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x71714cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717150: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x717150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x717154: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x717154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x717158: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x717158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x71715c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x71715cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x717160: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x717160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x717164: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x717164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717168: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x717168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x71716c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x71716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x717170: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x717170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x717174: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717174u;
    SET_GPR_U32(ctx, 31, 0x71717Cu);
    ctx->pc = 0x717178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717174u;
    // 0x717178: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717174u, 0x71717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71717Cu;
label_71717c:
    // 0x71717c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x71717cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x717180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x717180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717184: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717184u;
    SET_GPR_U32(ctx, 31, 0x71718Cu);
    ctx->pc = 0x717188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717184u;
    // 0x717188: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717184u, 0x71718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71718Cu;
label_71718c:
    // 0x71718c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x71718Cu;
    {
        const bool branch_taken_0x71718c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x717190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71718Cu;
        // 0x717190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71718c) {
            ctx->pc = 0x71719Cu;
            goto label_71719c;
        }
    }
    ctx->pc = 0x717194u;
    // 0x717194: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717194u;
    SET_GPR_U32(ctx, 31, 0x71719Cu);
    ctx->pc = 0x717198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717194u;
    // 0x717198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717194u, 0x71719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71719Cu;
label_71719c:
    // 0x71719c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x71719Cu;
    {
        const bool branch_taken_0x71719c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7171A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71719Cu;
        // 0x7171a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71719c) {
            ctx->pc = 0x7171ACu;
            goto label_7171ac;
        }
    }
    ctx->pc = 0x7171A4u;
    // 0x7171a4: 0xc1d2586  jal         func_749618
    ctx->pc = 0x7171A4u;
    SET_GPR_U32(ctx, 31, 0x7171ACu);
    ctx->pc = 0x7171A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7171A4u;
    // 0x7171a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x7171A4u, 0x7171ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7171ACu;
label_7171ac:
    // 0x7171ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7171acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7171b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7171b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7171b4: 0x8ca55ad0  lw          $a1, 0x5AD0($a1)
    ctx->pc = 0x7171b4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7171b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7171B8u;
    {
        const bool branch_taken_0x7171b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7171b8) {
            ctx->pc = 0x7171BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7171B8u;
            // 0x7171bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7171C0u;
            goto label_7171c0;
        }
    }
    ctx->pc = 0x7171C0u;
label_7171c0:
    // 0x7171c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7171c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7171c4: 0x8ca61c28  lw          $a2, 0x1C28($a1)
    ctx->pc = 0x7171c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7208)));
    // 0x7171c8: 0x8ca21c2c  lw          $v0, 0x1C2C($a1)
    ctx->pc = 0x7171c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7212)));
    // 0x7171cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7171ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171d0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7171d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7171d4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7171d4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7171d8: 0x8812  mflo        $s1
    ctx->pc = 0x7171d8u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x7171dc: 0x9010  mfhi        $s2
    ctx->pc = 0x7171dcu;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x7171e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7171e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171e4: 0x0  nop
    ctx->pc = 0x7171e4u;
    // NOP
label_7171e8:
    // 0x7171e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7171e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7171ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7171ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7171f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7171f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7171f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171fc: 0xc1c5bd2  jal         func_716F48
    ctx->pc = 0x7171FCu;
    SET_GPR_U32(ctx, 31, 0x717204u);
    ctx->pc = 0x717200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7171FCu;
    // 0x717200: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716F48u, 0x7171FCu, 0x717204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717204u;
label_717204:
    // 0x717204: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x717204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x717208: 0x8c422c08  lw          $v0, 0x2C08($v0)
    ctx->pc = 0x717208u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C08u));
    // 0x71720c: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71720Cu;
    {
        const bool branch_taken_0x71720c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x717210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71720Cu;
        // 0x717210: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71720c) {
            ctx->pc = 0x717220u;
            goto label_717220;
        }
    }
    ctx->pc = 0x717214u;
    // 0x717214: 0x8f82cbf8  lw          $v0, -0x3408($gp)
    ctx->pc = 0x717214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953976)));
    // 0x717218: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x717218u;
    {
        const bool branch_taken_0x717218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717218u;
        // 0x71721c: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x717218) {
            ctx->pc = 0x717240u;
            goto label_717240;
        }
    }
    ctx->pc = 0x717220u;
label_717220:
    // 0x717220: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x717220u;
    {
        const bool branch_taken_0x717220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717220) {
            ctx->pc = 0x717224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717220u;
            // 0x717224: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717244u;
            goto label_717244;
        }
    }
    ctx->pc = 0x717228u;
    // 0x717228: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x717228u;
    SET_GPR_U32(ctx, 31, 0x717230u);
    ctx->pc = 0x71722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717228u;
    // 0x71722c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x717228u, 0x717230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717230u;
label_717230:
    // 0x717230: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x717230u;
    {
        const bool branch_taken_0x717230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717230) {
            ctx->pc = 0x717234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717230u;
            // 0x717234: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717244u;
            goto label_717244;
        }
    }
    ctx->pc = 0x717238u;
    // 0x717238: 0xc1c5b84  jal         func_716E10
    ctx->pc = 0x717238u;
    SET_GPR_U32(ctx, 31, 0x717240u);
    ctx->pc = 0x71723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717238u;
    // 0x71723c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716E10u, 0x717238u, 0x717240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717240u;
label_717240:
    // 0x717240: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x717240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_717244:
    // 0x717244: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x717244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x717248: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x717248u;
    {
        const bool branch_taken_0x717248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717248) {
            ctx->pc = 0x71724Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717248u;
            // 0x71724c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7171E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7171e8;
        }
    }
    ctx->pc = 0x717250u;
    // 0x717250: 0xaf91cbf8  sw          $s1, -0x3408($gp)
    ctx->pc = 0x717250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953976), GPR_U32(ctx, 17));
    // 0x717254: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x717254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x717258: 0xac322c08  sw          $s2, 0x2C08($at)
    ctx->pc = 0x717258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x912C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C08u, _value); } while (0);
    // 0x71725c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x71725cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x717260: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x717260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x717264: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x717264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x717268: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x717268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x71726c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x71726cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x717270: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x717270u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x717274: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x717274u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x717278: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x717278u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71727c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x71727cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717280: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x717280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717284: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x717284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x717288: 0x3e00008  jr          $ra
    ctx->pc = 0x717288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717288u;
        // 0x71728c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717290u;
}

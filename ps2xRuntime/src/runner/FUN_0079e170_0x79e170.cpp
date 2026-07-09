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

// Function: FUN_0079e170
// Address: 0x79e170 - 0x79e41c
void FUN_0079e170_0x79e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e170_0x79e170");
#endif

    switch (ctx->pc) {
        case 0x79e1ecu: goto label_79e1ec;
        case 0x79e210u: goto label_79e210;
        case 0x79e21cu: goto label_79e21c;
        case 0x79e29cu: goto label_79e29c;
        case 0x79e2b0u: goto label_79e2b0;
        case 0x79e2f4u: goto label_79e2f4;
        case 0x79e33cu: goto label_79e33c;
        case 0x79e350u: goto label_79e350;
        case 0x79e380u: goto label_79e380;
        case 0x79e38cu: goto label_79e38c;
        case 0x79e3e4u: goto label_79e3e4;
        default: break;
    }

    ctx->pc = 0x79e170u;

    // 0x79e170: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x79e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x79e174: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x79e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x79e178: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x79e178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x79e17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e180: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x79e180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x79e184: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e188: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x79e188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x79e18c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x79e18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e190: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x79e190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x79e194: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x79e194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x79e198: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x79e198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x79e19c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x79e19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x79e1a0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x79e1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x79e1a4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x79e1a8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79e1a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79e1ac: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x79E1ACu;
    {
        const bool branch_taken_0x79e1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1ACu;
        // 0x79e1b0: 0xafa700a0  sw          $a3, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1ac) {
            ctx->pc = 0x79E374u;
            goto label_79e374;
        }
    }
    ctx->pc = 0x79E1B4u;
    // 0x79e1b4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x79e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x79e1b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x79E1B8u;
    {
        const bool branch_taken_0x79e1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1B8u;
        // 0x79e1bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1b8) {
            ctx->pc = 0x79E1F4u;
            goto label_79e1f4;
        }
    }
    ctx->pc = 0x79E1C0u;
    // 0x79e1c0: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x79e1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x79e1c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79E1C4u;
    {
        const bool branch_taken_0x79e1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e1c4) {
            ctx->pc = 0x79E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E1C4u;
            // 0x79e1c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E1CCu;
            goto label_79e1cc;
        }
    }
    ctx->pc = 0x79E1CCu;
label_79e1cc:
    // 0x79e1cc: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x79e1ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79e1d0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e1d4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x79e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79e1d8: 0x3012  mflo        $a2
    ctx->pc = 0x79e1d8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x79e1dc: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x79e1dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x79e1e0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e1e4: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E1E4u;
    SET_GPR_U32(ctx, 31, 0x79E1ECu);
    ctx->pc = 0x79E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E1E4u;
    // 0x79e1e8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E1E4u, 0x79E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E1ECu;
label_79e1ec:
    // 0x79e1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x79e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79e1f0: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x79e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_79e1f4:
    // 0x79e1f4: 0x1220007d  beqz        $s1, . + 4 + (0x7D << 2)
    ctx->pc = 0x79E1F4u;
    {
        const bool branch_taken_0x79e1f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E1F4u;
        // 0x79e1f8: 0x27b500a0  addiu       $s5, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e1f4) {
            ctx->pc = 0x79E3ECu;
            goto label_79e3ec;
        }
    }
    ctx->pc = 0x79E1FCu;
    // 0x79e1fc: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x79e1fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x79e200: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x79e200u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79e204: 0x27b60018  addiu       $s6, $sp, 0x18
    ctx->pc = 0x79e204u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x79e208: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e20c: 0x0  nop
    ctx->pc = 0x79e20cu;
    // NOP
label_79e210:
    // 0x79e210: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x79e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e214: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E214u;
    SET_GPR_U32(ctx, 31, 0x79E21Cu);
    ctx->pc = 0x79E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E214u;
    // 0x79e218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E214u, 0x79E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E21Cu;
label_79e21c:
    // 0x79e21c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e220: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79e224: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e228: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79e22c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79e230: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x79e230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x79e234: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79e238: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x79e23c: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x79e23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79e240: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x79E240u;
    {
        const bool branch_taken_0x79e240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E240u;
        // 0x79e244: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e240) {
            ctx->pc = 0x79E360u;
            goto label_79e360;
        }
    }
    ctx->pc = 0x79E248u;
    // 0x79e248: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x79e248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x79e24c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79E24Cu;
    {
        const bool branch_taken_0x79e24c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e24c) {
            ctx->pc = 0x79E250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E24Cu;
            // 0x79e250: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E254u;
            goto label_79e254;
        }
    }
    ctx->pc = 0x79E254u;
label_79e254:
    // 0x79e254: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x79e254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x79e258: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e258u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x79e25c: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x79e25cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79e260: 0x9010  mfhi        $s2
    ctx->pc = 0x79e260u;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x79e264: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x79e264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x79e268: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x79e268u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79e26c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x79e270: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79e270u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79e274: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79e274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79e278: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x79e278u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79e27c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e280: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e284: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79e284u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79e288: 0x1812  mflo        $v1
    ctx->pc = 0x79e288u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x79e28c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x79e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x79e290: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x79e290u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x79e294: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E294u;
    SET_GPR_U32(ctx, 31, 0x79E29Cu);
    ctx->pc = 0x79E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E294u;
    // 0x79e298: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E294u, 0x79E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E29Cu;
label_79e29c:
    // 0x79e29c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x79e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x79e2a0: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x79E2A0u;
    {
        const bool branch_taken_0x79e2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79e2a0) {
            ctx->pc = 0x79E2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E2A0u;
            // 0x79e2a4: 0xc601004c  lwc1        $f1, 0x4C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E324u;
            goto label_79e324;
        }
    }
    ctx->pc = 0x79E2A8u;
    // 0x79e2a8: 0xc1e7da8  jal         func_79F6A0
    ctx->pc = 0x79E2A8u;
    SET_GPR_U32(ctx, 31, 0x79E2B0u);
    ctx->pc = 0x79E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E2A8u;
    // 0x79e2ac: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6A0u, 0x79E2A8u, 0x79E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E2B0u;
label_79e2b0:
    // 0x79e2b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x79e2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x79e2b4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e2b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x79e2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x79e2bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x79e2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x79e2c0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x79e2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x79e2c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79e2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e2c8: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x79e2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x79e2cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x79e2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e2d0: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x79e2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79e2d4: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x79e2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79e2d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79e2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e2dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79e2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e2e0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x79e2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79e2e4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x79e2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79e2e8: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x79e2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x79e2ec: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E2ECu;
    SET_GPR_U32(ctx, 31, 0x79E2F4u);
    ctx->pc = 0x79E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E2ECu;
    // 0x79e2f0: 0xe6010050  swc1        $f1, 0x50($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E2ECu, 0x79E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E2F4u;
label_79e2f4:
    // 0x79e2f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e2f8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79e2fc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e300: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79e304: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79e308: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e308u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x79e30c: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x79e310: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79e314: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x79e314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x79e318: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x79e318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x79e31c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x79E31Cu;
    {
        const bool branch_taken_0x79e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E31Cu;
        // 0x79e320: 0xae17003c  sw          $s7, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e31c) {
            ctx->pc = 0x79E364u;
            goto label_79e364;
        }
    }
    ctx->pc = 0x79E324u;
label_79e324:
    // 0x79e324: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79e324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e328: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x79e328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79e32c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e330: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x79e330u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x79e334: 0xc1e7dbe  jal         func_79F6F8
    ctx->pc = 0x79E334u;
    SET_GPR_U32(ctx, 31, 0x79E33Cu);
    ctx->pc = 0x79E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E334u;
    // 0x79e338: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F6F8u, 0x79E334u, 0x79E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E33Cu;
label_79e33c:
    // 0x79e33c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e340: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79e340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e344: 0xafb600a4  sw          $s6, 0xA4($sp)
    ctx->pc = 0x79e344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 22));
    // 0x79e348: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E348u;
    SET_GPR_U32(ctx, 31, 0x79E350u);
    ctx->pc = 0x79E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E348u;
    // 0x79e34c: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E348u, 0x79E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E350u;
label_79e350:
    // 0x79e350: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x79e350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79e358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79E358u;
    {
        const bool branch_taken_0x79e358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E358u;
        // 0x79e35c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e358) {
            ctx->pc = 0x79E364u;
            goto label_79e364;
        }
    }
    ctx->pc = 0x79E360u;
label_79e360:
    // 0x79e360: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e360u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_79e364:
    // 0x79e364: 0x5620ffaa  bnel        $s1, $zero, . + 4 + (-0x56 << 2)
    ctx->pc = 0x79E364u;
    {
        const bool branch_taken_0x79e364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79e364) {
            ctx->pc = 0x79E368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E364u;
            // 0x79e368: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e210;
        }
    }
    ctx->pc = 0x79E36Cu;
    // 0x79e36c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x79E36Cu;
    {
        const bool branch_taken_0x79e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E36Cu;
        // 0x79e370: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e36c) {
            ctx->pc = 0x79E3F0u;
            goto label_79e3f0;
        }
    }
    ctx->pc = 0x79E374u;
label_79e374:
    // 0x79e374: 0x1a20001e  blez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x79E374u;
    {
        const bool branch_taken_0x79e374 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E374u;
        // 0x79e378: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e374) {
            ctx->pc = 0x79E3F0u;
            goto label_79e3f0;
        }
    }
    ctx->pc = 0x79E37Cu;
    // 0x79e37c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79e380:
    // 0x79e380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x79e380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e384: 0xc1e7d3e  jal         func_79F4F8
    ctx->pc = 0x79E384u;
    SET_GPR_U32(ctx, 31, 0x79E38Cu);
    ctx->pc = 0x79E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E384u;
    // 0x79e388: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4F8u, 0x79E384u, 0x79E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E38Cu;
label_79e38c:
    // 0x79e38c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79e38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e390: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79e394: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79e394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e398: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x79e398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79e39c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79e3a0: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x79e3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x79e3a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79e3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79e3a8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x79e3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x79e3ac: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x79e3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x79e3b0: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x79e3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79e3b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79E3B4u;
    {
        const bool branch_taken_0x79e3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E3B4u;
        // 0x79e3b8: 0x285a021  addu        $s4, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e3b4) {
            ctx->pc = 0x79E3E4u;
            goto label_79e3e4;
        }
    }
    ctx->pc = 0x79E3BCu;
    // 0x79e3bc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79e3c0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79e3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79e3c4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e3c8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x79e3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79e3cc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x79e3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x79e3d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x79e3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79e3d4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x79e3d8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e3d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e3dc: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E3DCu;
    SET_GPR_U32(ctx, 31, 0x79E3E4u);
    ctx->pc = 0x79E3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E3DCu;
    // 0x79e3e0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E3DCu, 0x79E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E3E4u;
label_79e3e4:
    // 0x79e3e4: 0x5e20ffe6  bgtzl       $s1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x79E3E4u;
    {
        const bool branch_taken_0x79e3e4 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79e3e4) {
            ctx->pc = 0x79E3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E3E4u;
            // 0x79e3e8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e380;
        }
    }
    ctx->pc = 0x79E3ECu;
label_79e3ec:
    // 0x79e3ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x79e3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79e3f0:
    // 0x79e3f0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x79e3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x79e3f4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x79e3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x79e3f8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x79e3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x79e3fc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x79e3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x79e400: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x79e400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x79e404: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x79e404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79e408: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x79e408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x79e40c: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x79e40cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x79e410: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x79e410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x79e414: 0x3e00008  jr          $ra
    ctx->pc = 0x79E414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E414u;
        // 0x79e418: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E41Cu;
}

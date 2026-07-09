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

// Function: FUN_008481d0
// Address: 0x8481d0 - 0x848d38
void FUN_008481d0_0x8481d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008481d0_0x8481d0");
#endif

    switch (ctx->pc) {
        case 0x8482a0u: goto label_8482a0;
        case 0x8482c0u: goto label_8482c0;
        case 0x848320u: goto label_848320;
        case 0x848338u: goto label_848338;
        case 0x848360u: goto label_848360;
        case 0x84836cu: goto label_84836c;
        case 0x8483b0u: goto label_8483b0;
        case 0x8483d8u: goto label_8483d8;
        case 0x8483ecu: goto label_8483ec;
        case 0x8483f8u: goto label_8483f8;
        case 0x848400u: goto label_848400;
        case 0x848414u: goto label_848414;
        case 0x848420u: goto label_848420;
        case 0x848428u: goto label_848428;
        case 0x84843cu: goto label_84843c;
        case 0x848454u: goto label_848454;
        case 0x848468u: goto label_848468;
        case 0x848470u: goto label_848470;
        case 0x848480u: goto label_848480;
        case 0x84848cu: goto label_84848c;
        case 0x848498u: goto label_848498;
        case 0x8484a4u: goto label_8484a4;
        case 0x8484b0u: goto label_8484b0;
        case 0x84853cu: goto label_84853c;
        case 0x848578u: goto label_848578;
        case 0x848618u: goto label_848618;
        case 0x84862cu: goto label_84862c;
        case 0x848638u: goto label_848638;
        case 0x848648u: goto label_848648;
        case 0x848670u: goto label_848670;
        case 0x8486c0u: goto label_8486c0;
        case 0x848708u: goto label_848708;
        case 0x848734u: goto label_848734;
        case 0x848748u: goto label_848748;
        case 0x848770u: goto label_848770;
        case 0x84877cu: goto label_84877c;
        case 0x8487ccu: goto label_8487cc;
        case 0x848800u: goto label_848800;
        case 0x84883cu: goto label_84883c;
        case 0x84884cu: goto label_84884c;
        case 0x848874u: goto label_848874;
        case 0x84887cu: goto label_84887c;
        case 0x848884u: goto label_848884;
        case 0x8488a0u: goto label_8488a0;
        case 0x8488acu: goto label_8488ac;
        case 0x8488b4u: goto label_8488b4;
        case 0x8488e4u: goto label_8488e4;
        case 0x848904u: goto label_848904;
        case 0x848920u: goto label_848920;
        case 0x848930u: goto label_848930;
        case 0x84893cu: goto label_84893c;
        case 0x848950u: goto label_848950;
        case 0x848970u: goto label_848970;
        case 0x848998u: goto label_848998;
        case 0x8489c4u: goto label_8489c4;
        case 0x8489d0u: goto label_8489d0;
        case 0x848a58u: goto label_848a58;
        case 0x848a70u: goto label_848a70;
        case 0x848a98u: goto label_848a98;
        case 0x848ab8u: goto label_848ab8;
        case 0x848ad0u: goto label_848ad0;
        case 0x848b04u: goto label_848b04;
        case 0x848b18u: goto label_848b18;
        case 0x848b30u: goto label_848b30;
        case 0x848b44u: goto label_848b44;
        case 0x848b74u: goto label_848b74;
        case 0x848b90u: goto label_848b90;
        case 0x848bbcu: goto label_848bbc;
        case 0x848bccu: goto label_848bcc;
        case 0x848bd8u: goto label_848bd8;
        case 0x848bf8u: goto label_848bf8;
        case 0x848c24u: goto label_848c24;
        case 0x848c34u: goto label_848c34;
        case 0x848c40u: goto label_848c40;
        case 0x848c70u: goto label_848c70;
        case 0x848c88u: goto label_848c88;
        case 0x848cd4u: goto label_848cd4;
        case 0x848ce8u: goto label_848ce8;
        case 0x848cfcu: goto label_848cfc;
        default: break;
    }

    ctx->pc = 0x8481d0u;

    // 0x8481d0: 0x240a0018  addiu       $t2, $zero, 0x18
    ctx->pc = 0x8481d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8481d4: 0x24cbfffd  addiu       $t3, $a2, -0x3
    ctx->pc = 0x8481d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x8481d8: 0x16a001a  div         $zero, $t3, $t2
    ctx->pc = 0x8481d8u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8481dc: 0x27bdfcf0  addiu       $sp, $sp, -0x310
    ctx->pc = 0x8481dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966512));
    // 0x8481e0: 0xafa80238  sw          $t0, 0x238($sp)
    ctx->pc = 0x8481e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 8));
    // 0x8481e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8481e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8481e8: 0xffbe02f0  sd          $fp, 0x2F0($sp)
    ctx->pc = 0x8481e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 752), GPR_U64(ctx, 30));
    // 0x8481ec: 0x244254d0  addiu       $v0, $v0, 0x54D0
    ctx->pc = 0x8481ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21712));
    // 0x8481f0: 0xffb402b0  sd          $s4, 0x2B0($sp)
    ctx->pc = 0x8481f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 20));
    // 0x8481f4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x8481f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x8481f8: 0xffb20290  sd          $s2, 0x290($sp)
    ctx->pc = 0x8481f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 656), GPR_U64(ctx, 18));
    // 0x8481fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8481fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x848200: 0xffb10280  sd          $s1, 0x280($sp)
    ctx->pc = 0x848200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 17));
    // 0x848204: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x848204u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x848208: 0xffbf0300  sd          $ra, 0x300($sp)
    ctx->pc = 0x848208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 768), GPR_U64(ctx, 31));
    // 0x84820c: 0x24feffff  addiu       $fp, $a3, -0x1
    ctx->pc = 0x84820cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x848210: 0xffb702e0  sd          $s7, 0x2E0($sp)
    ctx->pc = 0x848210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 736), GPR_U64(ctx, 23));
    // 0x848214: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x848214u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848218: 0xffb602d0  sd          $s6, 0x2D0($sp)
    ctx->pc = 0x848218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 720), GPR_U64(ctx, 22));
    // 0x84821c: 0xffb502c0  sd          $s5, 0x2C0($sp)
    ctx->pc = 0x84821cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 21));
    // 0x848220: 0xffb302a0  sd          $s3, 0x2A0($sp)
    ctx->pc = 0x848220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 672), GPR_U64(ctx, 19));
    // 0x848224: 0xffb00270  sd          $s0, 0x270($sp)
    ctx->pc = 0x848224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 16));
    // 0x848228: 0xafa40230  sw          $a0, 0x230($sp)
    ctx->pc = 0x848228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 4));
    // 0x84822c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x84822cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x848230: 0xafa50234  sw          $a1, 0x234($sp)
    ctx->pc = 0x848230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 5));
    // 0x848234: 0xafa30244  sw          $v1, 0x244($sp)
    ctx->pc = 0x848234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 3));
    // 0x848238: 0x3c39021  addu        $s2, $fp, $v1
    ctx->pc = 0x848238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x84823c: 0xafa9023c  sw          $t1, 0x23C($sp)
    ctx->pc = 0x84823cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 9));
    // 0x848240: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x848240u;
    {
        const bool branch_taken_0x848240 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x848240) {
            ctx->pc = 0x848244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x848240u;
            // 0x848244: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x848248u;
            goto label_848248;
        }
    }
    ctx->pc = 0x848248u;
label_848248:
    // 0x848248: 0x5812  mflo        $t3
    ctx->pc = 0x848248u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x84824c: 0xafab0240  sw          $t3, 0x240($sp)
    ctx->pc = 0x84824cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 11));
    // 0x848250: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x848250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848254: 0x18b602a  slt         $t4, $t4, $t3
    ctx->pc = 0x848254u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x848258: 0xc100a  movz        $v0, $zero, $t4
    ctx->pc = 0x848258u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x84825c: 0xafa20240  sw          $v0, 0x240($sp)
    ctx->pc = 0x84825cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
    // 0x848260: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x848260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x848264: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x848264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x848268: 0x7e8823  subu        $s1, $v1, $fp
    ctx->pc = 0x848268u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x84826c: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x84826cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x848270: 0xca3023  subu        $a2, $a2, $t2
    ctx->pc = 0x848270u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x848274: 0x640001c  bltz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x848274u;
    {
        const bool branch_taken_0x848274 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x848278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848274u;
        // 0x848278: 0xafa60248  sw          $a2, 0x248($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848274) {
            ctx->pc = 0x8482E8u;
            goto label_8482e8;
        }
    }
    ctx->pc = 0x84827Cu;
    // 0x84827c: 0x8fa40244  lw          $a0, 0x244($sp)
    ctx->pc = 0x84827cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x848280: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x848280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x848284: 0x29060003  slti        $a2, $t0, 0x3
    ctx->pc = 0x848284u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x848288: 0xafa50254  sw          $a1, 0x254($sp)
    ctx->pc = 0x848288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 5));
    // 0x84828c: 0x28840000  slti        $a0, $a0, 0x0
    ctx->pc = 0x84828cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x848290: 0xafa6025c  sw          $a2, 0x25C($sp)
    ctx->pc = 0x848290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 6));
    // 0x848294: 0xafa40260  sw          $a0, 0x260($sp)
    ctx->pc = 0x848294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 4));
    // 0x848298: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x848298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x84829c: 0x0  nop
    ctx->pc = 0x84829cu;
    // NOP
label_8482a0:
    // 0x8482a0: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x8482a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x8482a4: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8482A4u;
    {
        const bool branch_taken_0x8482a4 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x8482A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8482A4u;
        // 0x8482a8: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8482a4) {
            ctx->pc = 0x8482C8u;
            goto label_8482c8;
        }
    }
    ctx->pc = 0x8482ACu;
    // 0x8482ac: 0x8fa8023c  lw          $t0, 0x23C($sp)
    ctx->pc = 0x8482acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x8482b0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x8482b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8482b4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x8482b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8482b8: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x8482B8u;
    SET_GPR_U32(ctx, 31, 0x8482C0u);
    ctx->pc = 0x8482BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8482B8u;
    // 0x8482bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x8482B8u, 0x8482C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8482C0u;
label_8482c0:
    // 0x8482c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8482C0u;
    {
        const bool branch_taken_0x8482c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8482C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8482C0u;
        // 0x8482c4: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8482c0) {
            ctx->pc = 0x8482D0u;
            goto label_8482d0;
        }
    }
    ctx->pc = 0x8482C8u;
label_8482c8:
    // 0x8482c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8482c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8482cc: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x8482ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_8482d0:
    // 0x8482d0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8482d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x8482d4: 0x254102a  slt         $v0, $s2, $s4
    ctx->pc = 0x8482d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8482d8: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8482D8u;
    {
        const bool branch_taken_0x8482d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8482D8u;
        // 0x8482dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8482d8) {
            ctx->pc = 0x8482A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8482a0;
        }
    }
    ctx->pc = 0x8482E0u;
    // 0x8482e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8482E0u;
    {
        const bool branch_taken_0x8482e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8482E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8482E0u;
        // 0x8482e4: 0x8fa60260  lw          $a2, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8482e0) {
            ctx->pc = 0x84830Cu;
            goto label_84830c;
        }
    }
    ctx->pc = 0x8482E8u;
label_8482e8:
    // 0x8482e8: 0x8fa30244  lw          $v1, 0x244($sp)
    ctx->pc = 0x8482e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x8482ec: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x8482ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x8482f0: 0x8fa50238  lw          $a1, 0x238($sp)
    ctx->pc = 0x8482f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x8482f4: 0x28630000  slti        $v1, $v1, 0x0
    ctx->pc = 0x8482f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x8482f8: 0xafa40254  sw          $a0, 0x254($sp)
    ctx->pc = 0x8482f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 4));
    // 0x8482fc: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x8482fcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x848300: 0xafa30260  sw          $v1, 0x260($sp)
    ctx->pc = 0x848300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 3));
    // 0x848304: 0xafa5025c  sw          $a1, 0x25C($sp)
    ctx->pc = 0x848304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 5));
    // 0x848308: 0x8fa60260  lw          $a2, 0x260($sp)
    ctx->pc = 0x848308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
label_84830c:
    // 0x84830c: 0x14c00027  bnez        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x84830Cu;
    {
        const bool branch_taken_0x84830c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x848310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84830Cu;
        // 0x848310: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84830c) {
            ctx->pc = 0x8483ACu;
            goto label_8483ac;
        }
    }
    ctx->pc = 0x848314u;
    // 0x848314: 0x2bd70000  slti        $s7, $fp, 0x0
    ctx->pc = 0x848314u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x848318: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x848318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84831c: 0x0  nop
    ctx->pc = 0x84831cu;
    // NOP
label_848320:
    // 0x848320: 0x16e00018  bnez        $s7, . + 4 + (0x18 << 2)
    ctx->pc = 0x848320u;
    {
        const bool branch_taken_0x848320 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x848324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848320u;
        // 0x848324: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848320) {
            ctx->pc = 0x848384u;
            goto label_848384;
        }
    }
    ctx->pc = 0x848328u;
    // 0x848328: 0x3d4a821  addu        $s5, $fp, $s4
    ctx->pc = 0x848328u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x84832c: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x84832cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848330: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x848330u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x848334: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x848334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_848338:
    // 0x848338: 0x2b11023  subu        $v0, $s5, $s1
    ctx->pc = 0x848338u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x84833c: 0x8fa80230  lw          $t0, 0x230($sp)
    ctx->pc = 0x84833cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x848340: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x848340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x848344: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x848344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x848348: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x848348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x84834c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x84834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x848350: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x848350u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x848354: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x848354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x848358: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848358u;
    SET_GPR_U32(ctx, 31, 0x848360u);
    ctx->pc = 0x84835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848358u;
    // 0x84835c: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848358u, 0x848360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848360u;
label_848360:
    // 0x848360: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848364: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848364u;
    SET_GPR_U32(ctx, 31, 0x84836Cu);
    ctx->pc = 0x848368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848364u;
    // 0x848368: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848364u, 0x84836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84836Cu;
label_84836c:
    // 0x84836c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x84836cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848370: 0x3d1102a  slt         $v0, $fp, $s1
    ctx->pc = 0x848370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x848374: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x848374u;
    {
        const bool branch_taken_0x848374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848374u;
        // 0x848378: 0x8fa20254  lw          $v0, 0x254($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848374) {
            ctx->pc = 0x848338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848338;
        }
    }
    ctx->pc = 0x84837Cu;
    // 0x84837c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x84837Cu;
    {
        const bool branch_taken_0x84837c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84837Cu;
        // 0x848380: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84837c) {
            ctx->pc = 0x848394u;
            goto label_848394;
        }
    }
    ctx->pc = 0x848384u;
label_848384:
    // 0x848384: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x848384u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x848388: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x848388u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x84838c: 0x8fa20254  lw          $v0, 0x254($sp)
    ctx->pc = 0x84838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x848390: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x848390u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_848394:
    // 0x848394: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x848394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x848398: 0xfc760000  sd          $s6, 0x0($v1)
    ctx->pc = 0x848398u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 22));
    // 0x84839c: 0x8fa30244  lw          $v1, 0x244($sp)
    ctx->pc = 0x84839cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x8483a0: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x8483a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8483a4: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x8483A4u;
    {
        const bool branch_taken_0x8483a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8483A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8483A4u;
        // 0x8483a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8483a4) {
            ctx->pc = 0x848320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848320;
        }
    }
    ctx->pc = 0x8483ACu;
label_8483ac:
    // 0x8483ac: 0x8fb70244  lw          $s7, 0x244($sp)
    ctx->pc = 0x8483acu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
label_8483b0:
    // 0x8483b0: 0x8fa40254  lw          $a0, 0x254($sp)
    ctx->pc = 0x8483b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x8483b4: 0x1718c0  sll         $v1, $s7, 3
    ctx->pc = 0x8483b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x8483b8: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x8483b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8483bc: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x8483bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8483c0: 0x1ae00021  blez        $s7, . + 4 + (0x21 << 2)
    ctx->pc = 0x8483C0u;
    {
        const bool branch_taken_0x8483c0 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x8483C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8483C0u;
        // 0x8483c4: 0xdc520000  ld          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8483c0) {
            ctx->pc = 0x848448u;
            goto label_848448;
        }
    }
    ctx->pc = 0x8483C8u;
    // 0x8483c8: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x8483c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x8483cc: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x8483ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8483d0: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x8483d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8483d4: 0x0  nop
    ctx->pc = 0x8483d4u;
    // NOP
label_8483d8:
    // 0x8483d8: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x8483d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x8483dc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x8483dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x8483e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8483e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8483e4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8483E4u;
    SET_GPR_U32(ctx, 31, 0x8483ECu);
    ctx->pc = 0x8483E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8483E4u;
    // 0x8483e8: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8483E4u, 0x8483ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8483ECu;
label_8483ec:
    // 0x8483ec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x8483ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8483f0: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x8483F0u;
    SET_GPR_U32(ctx, 31, 0x8483F8u);
    ctx->pc = 0x8483F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8483F0u;
    // 0x8483f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x8483F0u, 0x8483F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8483F8u;
label_8483f8:
    // 0x8483f8: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x8483F8u;
    SET_GPR_U32(ctx, 31, 0x848400u);
    ctx->pc = 0x8483FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8483F8u;
    // 0x8483fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x8483F8u, 0x848400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848400u;
label_848400:
    // 0x848400: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848400u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848404: 0x340582e0  ori         $a1, $zero, 0x82E0
    ctx->pc = 0x848404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x848408: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x848408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x84840c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x84840Cu;
    SET_GPR_U32(ctx, 31, 0x848414u);
    ctx->pc = 0x848410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84840Cu;
    // 0x848410: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x84840Cu, 0x848414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848414u;
label_848414:
    // 0x848414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848418: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848418u;
    SET_GPR_U32(ctx, 31, 0x848420u);
    ctx->pc = 0x84841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848418u;
    // 0x84841c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848418u, 0x848420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848420u;
label_848420:
    // 0x848420: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x848420u;
    SET_GPR_U32(ctx, 31, 0x848428u);
    ctx->pc = 0x848424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848420u;
    // 0x848424: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x848420u, 0x848428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848428u;
label_848428:
    // 0x848428: 0xde640000  ld          $a0, 0x0($s3)
    ctx->pc = 0x848428u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x84842c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x84842cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848430: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x848430u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x848434: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848434u;
    SET_GPR_U32(ctx, 31, 0x84843Cu);
    ctx->pc = 0x848438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848434u;
    // 0x848438: 0x2673fff8  addiu       $s3, $s3, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848434u, 0x84843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84843Cu;
label_84843c:
    // 0x84843c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x84843cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x848440: 0x1e20ffe5  bgtz        $s1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x848440u;
    {
        const bool branch_taken_0x848440 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x848444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848440u;
        // 0x848444: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848440) {
            ctx->pc = 0x8483D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8483d8;
        }
    }
    ctx->pc = 0x848448u;
label_848448:
    // 0x848448: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x848448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x84844c: 0xc2123d2  jal         func_848F48
    ctx->pc = 0x84844Cu;
    SET_GPR_U32(ctx, 31, 0x848454u);
    ctx->pc = 0x848450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84844Cu;
    // 0x848450: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x848F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x848F48u, 0x84844Cu, 0x848454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848454u;
label_848454:
    // 0x848454: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x848454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848458: 0x3405ff00  ori         $a1, $zero, 0xFF00
    ctx->pc = 0x848458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x84845c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x84845cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848460: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848460u;
    SET_GPR_U32(ctx, 31, 0x848468u);
    ctx->pc = 0x848464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848460u;
    // 0x848464: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848460u, 0x848468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848468u;
label_848468:
    // 0x848468: 0xc1e1ed4  jal         func_787B50
    ctx->pc = 0x848468u;
    SET_GPR_U32(ctx, 31, 0x848470u);
    ctx->pc = 0x84846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848468u;
    // 0x84846c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787B50u, 0x848468u, 0x848470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848470u;
label_848470:
    // 0x848470: 0x34058040  ori         $a1, $zero, 0x8040
    ctx->pc = 0x848470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32832);
    // 0x848474: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x848474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x848478: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848478u;
    SET_GPR_U32(ctx, 31, 0x848480u);
    ctx->pc = 0x84847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848478u;
    // 0x84847c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848478u, 0x848480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848480u;
label_848480:
    // 0x848480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848484: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848484u;
    SET_GPR_U32(ctx, 31, 0x84848Cu);
    ctx->pc = 0x848488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848484u;
    // 0x848488: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848484u, 0x84848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84848Cu;
label_84848c:
    // 0x84848c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x84848cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848490: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x848490u;
    SET_GPR_U32(ctx, 31, 0x848498u);
    ctx->pc = 0x848494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848490u;
    // 0x848494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x848490u, 0x848498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848498u;
label_848498:
    // 0x848498: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x848498u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84849c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x84849Cu;
    SET_GPR_U32(ctx, 31, 0x8484A4u);
    ctx->pc = 0x8484A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84849Cu;
    // 0x8484a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x84849Cu, 0x8484A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8484A4u;
label_8484a4:
    // 0x8484a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8484a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8484a8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x8484A8u;
    SET_GPR_U32(ctx, 31, 0x8484B0u);
    ctx->pc = 0x8484ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8484A8u;
    // 0x8484ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x8484A8u, 0x8484B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8484B0u;
label_8484b0:
    // 0x8484b0: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x8484b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x8484b4: 0x18a00012  blez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x8484B4u;
    {
        const bool branch_taken_0x8484b4 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x8484B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8484B4u;
        // 0x8484b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8484b4) {
            ctx->pc = 0x848500u;
            goto label_848500;
        }
    }
    ctx->pc = 0x8484BCu;
    // 0x8484bc: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x8484bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x8484c0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x8484c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8484c4: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x8484c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8484c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8484c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8484cc: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x8484ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8484d0: 0x8fa60248  lw          $a2, 0x248($sp)
    ctx->pc = 0x8484d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x8484d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8484d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8484d8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x8484d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x8484dc: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x8484dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x8484e0: 0x62a007  srav        $s4, $v0, $v1
    ctx->pc = 0x8484e0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x8484e4: 0x741804  sllv        $v1, $s4, $v1
    ctx->pc = 0x8484e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 3) & 0x1F));
    // 0x8484e8: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x8484e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x8484ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8484ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8484f0: 0x822007  srav        $a0, $v0, $a0
    ctx->pc = 0x8484f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x8484f4: 0xafa4024c  sw          $a0, 0x24C($sp)
    ctx->pc = 0x8484f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 4));
    // 0x8484f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x8484F8u;
    {
        const bool branch_taken_0x8484f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8484FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8484F8u;
        // 0x8484fc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8484f8) {
            ctx->pc = 0x84854Cu;
            goto label_84854c;
        }
    }
    ctx->pc = 0x848500u;
label_848500:
    // 0x848500: 0x8fa80248  lw          $t0, 0x248($sp)
    ctx->pc = 0x848500u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x848504: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x848504u;
    {
        const bool branch_taken_0x848504 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x848508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848504u;
        // 0x848508: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848504) {
            ctx->pc = 0x848528u;
            goto label_848528;
        }
    }
    ctx->pc = 0x84850Cu;
    // 0x84850c: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x84850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x848510: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x848510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x848514: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x848514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x848518: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x848518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84851c: 0x425c3  sra         $a0, $a0, 23
    ctx->pc = 0x84851cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 23));
    // 0x848520: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x848520u;
    {
        const bool branch_taken_0x848520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848520u;
        // 0x848524: 0xafa4024c  sw          $a0, 0x24C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848520) {
            ctx->pc = 0x84854Cu;
            goto label_84854c;
        }
    }
    ctx->pc = 0x848528u;
label_848528:
    // 0x848528: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x848528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x84852c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x84852cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848534: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x848534u;
    SET_GPR_U32(ctx, 31, 0x84853Cu);
    ctx->pc = 0x848538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848534u;
    // 0x848538: 0xafa2024c  sw          $v0, 0x24C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x848534u, 0x84853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84853Cu;
label_84853c:
    // 0x84853c: 0x8fa3024c  lw          $v1, 0x24C($sp)
    ctx->pc = 0x84853cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x848540: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x848540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x848544: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x848544u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x848548: 0xafa3024c  sw          $v1, 0x24C($sp)
    ctx->pc = 0x848548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 3));
label_84854c:
    // 0x84854c: 0x8fa4024c  lw          $a0, 0x24C($sp)
    ctx->pc = 0x84854cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x848550: 0x1880003b  blez        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x848550u;
    {
        const bool branch_taken_0x848550 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x848554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848550u;
        // 0x848554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848550) {
            ctx->pc = 0x848640u;
            goto label_848640;
        }
    }
    ctx->pc = 0x848558u;
    // 0x848558: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x848558u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x84855c: 0x1ae00011  blez        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x84855Cu;
    {
        const bool branch_taken_0x84855c = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x848560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84855Cu;
        // 0x848560: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84855c) {
            ctx->pc = 0x8485A4u;
            goto label_8485a4;
        }
    }
    ctx->pc = 0x848564u;
    // 0x848564: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x848564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x848568: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x848568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x84856c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x84856cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x848570: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x848570u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848574: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x848574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_848578:
    // 0x848578: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x848578u;
    {
        const bool branch_taken_0x848578 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x84857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848578u;
        // 0x84857c: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848578) {
            ctx->pc = 0x848590u;
            goto label_848590;
        }
    }
    ctx->pc = 0x848580u;
    // 0x848580: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x848580u;
    {
        const bool branch_taken_0x848580 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x848584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848580u;
        // 0x848584: 0xb11023  subu        $v0, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848580) {
            ctx->pc = 0x848598u;
            goto label_848598;
        }
    }
    ctx->pc = 0x848588u;
    // 0x848588: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x848588u;
    {
        const bool branch_taken_0x848588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848588u;
        // 0x84858c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848588) {
            ctx->pc = 0x848594u;
            goto label_848594;
        }
    }
    ctx->pc = 0x848590u;
label_848590:
    // 0x848590: 0x911023  subu        $v0, $a0, $s1
    ctx->pc = 0x848590u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_848594:
    // 0x848594: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x848594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_848598:
    // 0x848598: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x84859c: 0x1680fff6  bnez        $s4, . + 4 + (-0xA << 2)
    ctx->pc = 0x84859Cu;
    {
        const bool branch_taken_0x84859c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x8485A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84859Cu;
        // 0x8485a0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84859c) {
            ctx->pc = 0x848578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848578;
        }
    }
    ctx->pc = 0x8485A4u;
label_8485a4:
    // 0x8485a4: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x8485a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x8485a8: 0x18a00012  blez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x8485A8u;
    {
        const bool branch_taken_0x8485a8 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x8485ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8485A8u;
        // 0x8485ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8485a8) {
            ctx->pc = 0x8485F4u;
            goto label_8485f4;
        }
    }
    ctx->pc = 0x8485B0u;
    // 0x8485b0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8485B0u;
    {
        const bool branch_taken_0x8485b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x8485B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8485B0u;
        // 0x8485b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8485b0) {
            ctx->pc = 0x8485C8u;
            goto label_8485c8;
        }
    }
    ctx->pc = 0x8485B8u;
    // 0x8485b8: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8485B8u;
    {
        const bool branch_taken_0x8485b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x8485BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8485B8u;
        // 0x8485bc: 0x8fa6024c  lw          $a2, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8485b8) {
            ctx->pc = 0x8485D4u;
            goto label_8485d4;
        }
    }
    ctx->pc = 0x8485C0u;
    // 0x8485c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8485C0u;
    {
        const bool branch_taken_0x8485c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8485c0) {
            ctx->pc = 0x8485FCu;
            goto label_8485fc;
        }
    }
    ctx->pc = 0x8485C8u;
label_8485c8:
    // 0x8485c8: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x8485c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x8485cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8485CCu;
    {
        const bool branch_taken_0x8485cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8485D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8485CCu;
        // 0x8485d0: 0x3c04007f  lui         $a0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8485cc) {
            ctx->pc = 0x8485DCu;
            goto label_8485dc;
        }
    }
    ctx->pc = 0x8485D4u;
label_8485d4:
    // 0x8485d4: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x8485d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x8485d8: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x8485d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
label_8485dc:
    // 0x8485dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8485dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8485e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8485e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x8485e4: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x8485e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x8485e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8485ec: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x8485ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x8485f0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8485f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_8485f4:
    // 0x8485f4: 0x8fa6024c  lw          $a2, 0x24C($sp)
    ctx->pc = 0x8485f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x8485f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8485f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8485fc:
    // 0x8485fc: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8485FCu;
    {
        const bool branch_taken_0x8485fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x848600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8485FCu;
        // 0x848600: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8485fc) {
            ctx->pc = 0x848640u;
            goto label_848640;
        }
    }
    ctx->pc = 0x848604u;
    // 0x848604: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
    ctx->pc = 0x848604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x848608: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x848608u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x84860c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x84860cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848610: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848610u;
    SET_GPR_U32(ctx, 31, 0x848618u);
    ctx->pc = 0x848614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848610u;
    // 0x848614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848610u, 0x848618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848618u;
label_848618:
    // 0x848618: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x848618u;
    {
        const bool branch_taken_0x848618 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x84861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848618u;
        // 0x84861c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848618) {
            ctx->pc = 0x84863Cu;
            goto label_84863c;
        }
    }
    ctx->pc = 0x848620u;
    // 0x848620: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x848620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x848624: 0xc2123d2  jal         func_848F48
    ctx->pc = 0x848624u;
    SET_GPR_U32(ctx, 31, 0x84862Cu);
    ctx->pc = 0x848628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848624u;
    // 0x848628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x848F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x848F48u, 0x848624u, 0x84862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84862Cu;
label_84862c:
    // 0x84862c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x84862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848630: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848630u;
    SET_GPR_U32(ctx, 31, 0x848638u);
    ctx->pc = 0x848634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848630u;
    // 0x848634: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848630u, 0x848638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848638u;
label_848638:
    // 0x848638: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x848638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_84863c:
    // 0x84863c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x84863cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_848640:
    // 0x848640: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x848640u;
    SET_GPR_U32(ctx, 31, 0x848648u);
    ctx->pc = 0x848644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848640u;
    // 0x848644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x848640u, 0x848648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848648u;
label_848648:
    // 0x848648: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x848648u;
    {
        const bool branch_taken_0x848648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848648u;
        // 0x84864c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848648) {
            ctx->pc = 0x8487C4u;
            goto label_8487c4;
        }
    }
    ctx->pc = 0x848650u;
    // 0x848650: 0x8fa80244  lw          $t0, 0x244($sp)
    ctx->pc = 0x848650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x848654: 0x26f4ffff  addiu       $s4, $s7, -0x1
    ctx->pc = 0x848654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x848658: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x848658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x84865c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x84865Cu;
    {
        const bool branch_taken_0x84865c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x848660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84865Cu;
        // 0x848660: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84865c) {
            ctx->pc = 0x848690u;
            goto label_848690;
        }
    }
    ctx->pc = 0x848664u;
    // 0x848664: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x848664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x848668: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x848668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x84866c: 0x0  nop
    ctx->pc = 0x84866cu;
    // NOP
label_848670:
    // 0x848670: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x848670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x848674: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848674u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848678: 0x8fa50244  lw          $a1, 0x244($sp)
    ctx->pc = 0x848678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x84867c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x84867cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x848680: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x848680u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x848684: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x848684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x848688: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x848688u;
    {
        const bool branch_taken_0x848688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x848688) {
            ctx->pc = 0x848670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848670;
        }
    }
    ctx->pc = 0x848690u;
label_848690:
    // 0x848690: 0x1620004c  bnez        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x848690u;
    {
        const bool branch_taken_0x848690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x848694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848690u;
        // 0x848694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848690) {
            ctx->pc = 0x8487C4u;
            goto label_8487c4;
        }
    }
    ctx->pc = 0x848698u;
    // 0x848698: 0x8fa60244  lw          $a2, 0x244($sp)
    ctx->pc = 0x848698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x84869c: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x84869cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8486a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8486a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8486a4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8486a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8486a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8486a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8486ac: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x8486ACu;
    {
        const bool branch_taken_0x8486ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8486B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8486ACu;
        // 0x8486b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8486ac) {
            ctx->pc = 0x8486E4u;
            goto label_8486e4;
        }
    }
    ctx->pc = 0x8486B4u;
    // 0x8486b4: 0x26f10001  addiu       $s1, $s7, 0x1
    ctx->pc = 0x8486b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x8486b8: 0x8fa80244  lw          $t0, 0x244($sp)
    ctx->pc = 0x8486b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x8486bc: 0x0  nop
    ctx->pc = 0x8486bcu;
    // NOP
label_8486c0:
    // 0x8486c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8486c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8486c4: 0x1101023  subu        $v0, $t0, $s0
    ctx->pc = 0x8486c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x8486c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8486c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8486cc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8486ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8486d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8486d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8486d4: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8486D4u;
    {
        const bool branch_taken_0x8486d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8486d4) {
            ctx->pc = 0x8486C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8486c0;
        }
    }
    ctx->pc = 0x8486DCu;
    // 0x8486dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8486DCu;
    {
        const bool branch_taken_0x8486dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8486E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8486DCu;
        // 0x8486e0: 0x2f0b821  addu        $s7, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8486dc) {
            ctx->pc = 0x8486ECu;
            goto label_8486ec;
        }
    }
    ctx->pc = 0x8486E4u;
label_8486e4:
    // 0x8486e4: 0x26f10001  addiu       $s1, $s7, 0x1
    ctx->pc = 0x8486e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x8486e8: 0x2f0b821  addu        $s7, $s7, $s0
    ctx->pc = 0x8486e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_8486ec:
    // 0x8486ec: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x8486ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8486f0: 0x2f4102a  slt         $v0, $s7, $s4
    ctx->pc = 0x8486f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8486f4: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x8486F4u;
    {
        const bool branch_taken_0x8486f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8486F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8486F4u;
        // 0x8486f8: 0xafb70250  sw          $s7, 0x250($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8486f4) {
            ctx->pc = 0x8487BCu;
            goto label_8487bc;
        }
    }
    ctx->pc = 0x8486FCu;
    // 0x8486fc: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x8486fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x848700: 0x2bd70000  slti        $s7, $fp, 0x0
    ctx->pc = 0x848700u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x848704: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x848704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
label_848708:
    // 0x848708: 0x3d4a821  addu        $s5, $fp, $s4
    ctx->pc = 0x848708u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x84870c: 0x8fa4023c  lw          $a0, 0x23C($sp)
    ctx->pc = 0x84870cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x848710: 0x1580c0  sll         $s0, $s5, 3
    ctx->pc = 0x848710u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x848714: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x848714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x848718: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x848718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x84871c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x84871cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x848720: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x848720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848724: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x848724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x848728: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x848728u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84872c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x84872Cu;
    SET_GPR_U32(ctx, 31, 0x848734u);
    ctx->pc = 0x848730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84872Cu;
    // 0x848730: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x84872Cu, 0x848734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848734u;
label_848734:
    // 0x848734: 0x16e00017  bnez        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x848734u;
    {
        const bool branch_taken_0x848734 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x848738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848734u;
        // 0x848738: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848734) {
            ctx->pc = 0x848794u;
            goto label_848794;
        }
    }
    ctx->pc = 0x84873Cu;
    // 0x84873c: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x84873cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x848740: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x848740u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848744: 0x0  nop
    ctx->pc = 0x848744u;
    // NOP
label_848748:
    // 0x848748: 0x8fa50230  lw          $a1, 0x230($sp)
    ctx->pc = 0x848748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x84874c: 0x2b11023  subu        $v0, $s5, $s1
    ctx->pc = 0x84874cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x848750: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x848750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x848754: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x848754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x848758: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x848758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x84875c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x84875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x848760: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x848760u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x848764: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x848764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x848768: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848768u;
    SET_GPR_U32(ctx, 31, 0x848770u);
    ctx->pc = 0x84876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848768u;
    // 0x84876c: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848768u, 0x848770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848770u;
label_848770:
    // 0x848770: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848774: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848774u;
    SET_GPR_U32(ctx, 31, 0x84877Cu);
    ctx->pc = 0x848778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848774u;
    // 0x848778: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848774u, 0x84877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84877Cu;
label_84877c:
    // 0x84877c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x84877cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848780: 0x3d1102a  slt         $v0, $fp, $s1
    ctx->pc = 0x848780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x848784: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x848784u;
    {
        const bool branch_taken_0x848784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848784u;
        // 0x848788: 0x8fa60254  lw          $a2, 0x254($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848784) {
            ctx->pc = 0x848748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848748;
        }
    }
    ctx->pc = 0x84878Cu;
    // 0x84878c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x84878Cu;
    {
        const bool branch_taken_0x84878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84878Cu;
        // 0x848790: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84878c) {
            ctx->pc = 0x8487A4u;
            goto label_8487a4;
        }
    }
    ctx->pc = 0x848794u;
label_848794:
    // 0x848794: 0x26920001  addiu       $s2, $s4, 0x1
    ctx->pc = 0x848794u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x848798: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x848798u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x84879c: 0x8fa60254  lw          $a2, 0x254($sp)
    ctx->pc = 0x84879cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x8487a0: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x8487a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8487a4:
    // 0x8487a4: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x8487a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x8487a8: 0xfc760000  sd          $s6, 0x0($v1)
    ctx->pc = 0x8487a8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 22));
    // 0x8487ac: 0x8fa80250  lw          $t0, 0x250($sp)
    ctx->pc = 0x8487acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x8487b0: 0x114102a  slt         $v0, $t0, $s4
    ctx->pc = 0x8487b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8487b4: 0x1040ffd4  beqz        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x8487B4u;
    {
        const bool branch_taken_0x8487b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8487B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8487B4u;
        // 0x8487b8: 0x8fa30240  lw          $v1, 0x240($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8487b4) {
            ctx->pc = 0x848708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848708;
        }
    }
    ctx->pc = 0x8487BCu;
label_8487bc:
    // 0x8487bc: 0x1000fefc  b           . + 4 + (-0x104 << 2)
    ctx->pc = 0x8487BCu;
    {
        const bool branch_taken_0x8487bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8487C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8487BCu;
        // 0x8487c0: 0x8fb70250  lw          $s7, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8487bc) {
            ctx->pc = 0x8483B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8483b0;
        }
    }
    ctx->pc = 0x8487C4u;
label_8487c4:
    // 0x8487c4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x8487C4u;
    SET_GPR_U32(ctx, 31, 0x8487CCu);
    ctx->pc = 0x8487C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8487C4u;
    // 0x8487c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x8487C4u, 0x8487CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8487CCu;
label_8487cc:
    // 0x8487cc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x8487CCu;
    {
        const bool branch_taken_0x8487cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8487D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8487CCu;
        // 0x8487d0: 0x8fa60248  lw          $a2, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8487cc) {
            ctx->pc = 0x848828u;
            goto label_848828;
        }
    }
    ctx->pc = 0x8487D4u;
    // 0x8487d4: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x8487d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x8487d8: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x8487d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x8487dc: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x8487dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x8487e0: 0xafa20248  sw          $v0, 0x248($sp)
    ctx->pc = 0x8487e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
    // 0x8487e4: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x8487e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x8487e8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8487e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8487ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8487ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8487f0: 0x1480003e  bnez        $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x8487F0u;
    {
        const bool branch_taken_0x8487f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8487F0u;
        // 0x8487f4: 0x32730007  andi        $s3, $s3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8487f0) {
            ctx->pc = 0x8488ECu;
            goto label_8488ec;
        }
    }
    ctx->pc = 0x8487F8u;
    // 0x8487f8: 0xafb30258  sw          $s3, 0x258($sp)
    ctx->pc = 0x8487f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 19));
    // 0x8487fc: 0x8fa30248  lw          $v1, 0x248($sp)
    ctx->pc = 0x8487fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_848800:
    // 0x848800: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x848800u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x848804: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x848804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x848808: 0x2463ffe8  addiu       $v1, $v1, -0x18
    ctx->pc = 0x848808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967272));
    // 0x84880c: 0xafa30248  sw          $v1, 0x248($sp)
    ctx->pc = 0x84880cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 3));
    // 0x848810: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x848810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x848814: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x848814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x848818: 0x1080fff9  beqz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x848818u;
    {
        const bool branch_taken_0x848818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x84881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848818u;
        // 0x84881c: 0x8fa30248  lw          $v1, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848818) {
            ctx->pc = 0x848800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848800;
        }
    }
    ctx->pc = 0x848820u;
    // 0x848820: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x848820u;
    {
        const bool branch_taken_0x848820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x848820) {
            ctx->pc = 0x8488F0u;
            goto label_8488f0;
        }
    }
    ctx->pc = 0x848828u;
label_848828:
    // 0x848828: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84882c: 0x341082e0  ori         $s0, $zero, 0x82E0
    ctx->pc = 0x84882cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x848830: 0x1083fc  dsll32      $s0, $s0, 15
    ctx->pc = 0x848830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 15));
    // 0x848834: 0xc2123d2  jal         func_848F48
    ctx->pc = 0x848834u;
    SET_GPR_U32(ctx, 31, 0x84883Cu);
    ctx->pc = 0x848838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848834u;
    // 0x848838: 0x62823  negu        $a1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x848F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x848F48u, 0x848834u, 0x84883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84883Cu;
label_84883c:
    // 0x84883c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x84883cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x848840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848844: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x848844u;
    SET_GPR_U32(ctx, 31, 0x84884Cu);
    ctx->pc = 0x848848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848844u;
    // 0x848848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x848844u, 0x84884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84884Cu;
label_84884c:
    // 0x84884c: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x84884Cu;
    {
        const bool branch_taken_0x84884c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x848850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84884Cu;
        // 0x848850: 0x8fa80248  lw          $t0, 0x248($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84884c) {
            ctx->pc = 0x8488C8u;
            goto label_8488c8;
        }
    }
    ctx->pc = 0x848854u;
    // 0x848854: 0x32730007  andi        $s3, $s3, 0x7
    ctx->pc = 0x848854u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x848858: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x848858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x84885c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x84885cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848864: 0x25080018  addiu       $t0, $t0, 0x18
    ctx->pc = 0x848864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
    // 0x848868: 0xafb30258  sw          $s3, 0x258($sp)
    ctx->pc = 0x848868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 19));
    // 0x84886c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x84886Cu;
    SET_GPR_U32(ctx, 31, 0x848874u);
    ctx->pc = 0x848870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84886Cu;
    // 0x848870: 0xafa80248  sw          $t0, 0x248($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x84886Cu, 0x848874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848874u;
label_848874:
    // 0x848874: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x848874u;
    SET_GPR_U32(ctx, 31, 0x84887Cu);
    ctx->pc = 0x848878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848874u;
    // 0x848878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x848874u, 0x84887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84887Cu;
label_84887c:
    // 0x84887c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x84887Cu;
    SET_GPR_U32(ctx, 31, 0x848884u);
    ctx->pc = 0x848880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84887Cu;
    // 0x848880: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x84887Cu, 0x848884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848884u;
label_848884:
    // 0x848884: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848884u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x848888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84888c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x84888cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x848890: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848894: 0x3a28821  addu        $s1, $sp, $v0
    ctx->pc = 0x848894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x848898: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848898u;
    SET_GPR_U32(ctx, 31, 0x8488A0u);
    ctx->pc = 0x84889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848898u;
    // 0x84889c: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848898u, 0x8488A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8488A0u;
label_8488a0:
    // 0x8488a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8488a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8488a4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x8488A4u;
    SET_GPR_U32(ctx, 31, 0x8488ACu);
    ctx->pc = 0x8488A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8488A4u;
    // 0x8488a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x8488A4u, 0x8488ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8488ACu;
label_8488ac:
    // 0x8488ac: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x8488ACu;
    SET_GPR_U32(ctx, 31, 0x8488B4u);
    ctx->pc = 0x8488B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8488ACu;
    // 0x8488b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x8488ACu, 0x8488B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8488B4u;
label_8488b4:
    // 0x8488b4: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x8488b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x8488b8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8488b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8488bc: 0x3a38021  addu        $s0, $sp, $v1
    ctx->pc = 0x8488bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x8488c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8488C0u;
    {
        const bool branch_taken_0x8488c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8488C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8488C0u;
        // 0x8488c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8488c0) {
            ctx->pc = 0x8488DCu;
            goto label_8488dc;
        }
    }
    ctx->pc = 0x8488C8u;
label_8488c8:
    // 0x8488c8: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x8488c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x8488cc: 0x32730007  andi        $s3, $s3, 0x7
    ctx->pc = 0x8488ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x8488d0: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x8488d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8488d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8488d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8488d8: 0xafb30258  sw          $s3, 0x258($sp)
    ctx->pc = 0x8488d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 19));
label_8488dc:
    // 0x8488dc: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x8488DCu;
    SET_GPR_U32(ctx, 31, 0x8488E4u);
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x8488DCu, 0x8488E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8488E4u;
label_8488e4:
    // 0x8488e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8488E4u;
    {
        const bool branch_taken_0x8488e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8488E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8488E4u;
        // 0x8488e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8488e4) {
            ctx->pc = 0x8488F0u;
            goto label_8488f0;
        }
    }
    ctx->pc = 0x8488ECu;
label_8488ec:
    // 0x8488ec: 0xafb30258  sw          $s3, 0x258($sp)
    ctx->pc = 0x8488ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 19));
label_8488f0:
    // 0x8488f0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x8488f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x8488f4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x8488f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x8488f8: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x8488f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8488fc: 0xc2123d2  jal         func_848F48
    ctx->pc = 0x8488FCu;
    SET_GPR_U32(ctx, 31, 0x848904u);
    ctx->pc = 0x848900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8488FCu;
    // 0x848900: 0x8fa50248  lw          $a1, 0x248($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x848F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x848F48u, 0x8488FCu, 0x848904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848904u;
label_848904:
    // 0x848904: 0x6800015  bltz        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x848904u;
    {
        const bool branch_taken_0x848904 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x848908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848904u;
        // 0x848908: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848904) {
            ctx->pc = 0x84895Cu;
            goto label_84895c;
        }
    }
    ctx->pc = 0x84890Cu;
    // 0x84890c: 0x8fa40254  lw          $a0, 0x254($sp)
    ctx->pc = 0x84890cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x848910: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x848910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848914: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x848914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x848918: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x848918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x84891c: 0x7d8021  addu        $s0, $v1, $sp
    ctx->pc = 0x84891cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_848920:
    // 0x848920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x848920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x848924: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848924u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848928: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x848928u;
    SET_GPR_U32(ctx, 31, 0x848930u);
    ctx->pc = 0x84892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848928u;
    // 0x84892c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x848928u, 0x848930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848930u;
label_848930:
    // 0x848930: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848934: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848934u;
    SET_GPR_U32(ctx, 31, 0x84893Cu);
    ctx->pc = 0x848938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848934u;
    // 0x848938: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848934u, 0x84893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84893Cu;
label_84893c:
    // 0x84893c: 0x3405f9c0  ori         $a1, $zero, 0xF9C0
    ctx->pc = 0x84893cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63936);
    // 0x848940: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x848940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848944: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848948: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848948u;
    SET_GPR_U32(ctx, 31, 0x848950u);
    ctx->pc = 0x84894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848948u;
    // 0x84894c: 0xfe220000  sd          $v0, 0x0($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848948u, 0x848950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848950u;
label_848950:
    // 0x848950: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x848950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x848954: 0x681fff2  bgez        $s4, . + 4 + (-0xE << 2)
    ctx->pc = 0x848954u;
    {
        const bool branch_taken_0x848954 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x848958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848954u;
        // 0x848958: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848954) {
            ctx->pc = 0x848920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848920;
        }
    }
    ctx->pc = 0x84895Cu;
label_84895c:
    // 0x84895c: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x84895cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848960: 0x682002c  bltzl       $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x848960u;
    {
        const bool branch_taken_0x848960 = (GPR_S32(ctx, 20) < 0);
        if (branch_taken_0x848960) {
            ctx->pc = 0x848964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x848960u;
            // 0x848964: 0x8fa2025c  lw          $v0, 0x25C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x848A14u;
            goto label_848a14;
        }
    }
    ctx->pc = 0x848968u;
    // 0x848968: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848968u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x84896c: 0x0  nop
    ctx->pc = 0x84896cu;
    // NOP
label_848970:
    // 0x848970: 0x8fa50260  lw          $a1, 0x260($sp)
    ctx->pc = 0x848970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x848974: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x848974u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848978: 0x14a0001e  bnez        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x848978u;
    {
        const bool branch_taken_0x848978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x84897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848978u;
        // 0x84897c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848978) {
            ctx->pc = 0x8489F4u;
            goto label_8489f4;
        }
    }
    ctx->pc = 0x848980u;
    // 0x848980: 0x2f49023  subu        $s2, $s7, $s4
    ctx->pc = 0x848980u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x848984: 0x640001c  bltz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x848984u;
    {
        const bool branch_taken_0x848984 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x848988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848984u;
        // 0x848988: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848984) {
            ctx->pc = 0x8489F8u;
            goto label_8489f8;
        }
    }
    ctx->pc = 0x84898Cu;
    // 0x84898c: 0x2691ffff  addiu       $s1, $s4, -0x1
    ctx->pc = 0x84898cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848990: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x848990u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x848994: 0x0  nop
    ctx->pc = 0x848994u;
    // NOP
label_848998:
    // 0x848998: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x848998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x84899c: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x84899cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x8489a0: 0x27c254e0  addiu       $v0, $fp, 0x54E0
    ctx->pc = 0x8489a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 21728));
    // 0x8489a4: 0x8fa60254  lw          $a2, 0x254($sp)
    ctx->pc = 0x8489a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x8489a8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8489a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8489ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x8489acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x8489b0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x8489b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8489b4: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x8489b4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8489b8: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x8489b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8489bc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8489BCu;
    SET_GPR_U32(ctx, 31, 0x8489C4u);
    ctx->pc = 0x8489C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8489BCu;
    // 0x8489c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8489BCu, 0x8489C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8489C4u;
label_8489c4:
    // 0x8489c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x8489c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8489c8: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x8489C8u;
    SET_GPR_U32(ctx, 31, 0x8489D0u);
    ctx->pc = 0x8489CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8489C8u;
    // 0x8489cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x8489C8u, 0x8489D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8489D0u;
label_8489d0:
    // 0x8489d0: 0x8fa80244  lw          $t0, 0x244($sp)
    ctx->pc = 0x8489d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x8489d4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x8489d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8489d8: 0x110102a  slt         $v0, $t0, $s0
    ctx->pc = 0x8489d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8489dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8489DCu;
    {
        const bool branch_taken_0x8489dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8489E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8489DCu;
        // 0x8489e0: 0x270102a  slt         $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8489dc) {
            ctx->pc = 0x8489FCu;
            goto label_8489fc;
        }
    }
    ctx->pc = 0x8489E4u;
    // 0x8489e4: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8489E4u;
    {
        const bool branch_taken_0x8489e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8489E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8489E4u;
        // 0x8489e8: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8489e4) {
            ctx->pc = 0x848998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848998;
        }
    }
    ctx->pc = 0x8489ECu;
    // 0x8489ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8489ECu;
    {
        const bool branch_taken_0x8489ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8489F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8489ECu;
        // 0x8489f0: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8489ec) {
            ctx->pc = 0x848A04u;
            goto label_848a04;
        }
    }
    ctx->pc = 0x8489F4u;
label_8489f4:
    // 0x8489f4: 0x2f49023  subu        $s2, $s7, $s4
    ctx->pc = 0x8489f4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
label_8489f8:
    // 0x8489f8: 0x2691ffff  addiu       $s1, $s4, -0x1
    ctx->pc = 0x8489f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_8489fc:
    // 0x8489fc: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x8489fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x848a00: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x848a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_848a04:
    // 0x848a04: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x848a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x848a08: 0x681ffd9  bgez        $s4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x848A08u;
    {
        const bool branch_taken_0x848a08 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x848A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A08u;
        // 0x848a0c: 0xfc560000  sd          $s6, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a08) {
            ctx->pc = 0x848970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848970;
        }
    }
    ctx->pc = 0x848A10u;
    // 0x848a10: 0x8fa2025c  lw          $v0, 0x25C($sp)
    ctx->pc = 0x848a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
label_848a14:
    // 0x848a14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x848A14u;
    {
        const bool branch_taken_0x848a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A14u;
        // 0x848a18: 0x8fa30238  lw          $v1, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a14) {
            ctx->pc = 0x848A34u;
            goto label_848a34;
        }
    }
    ctx->pc = 0x848A1Cu;
    // 0x848a1c: 0x1c600021  bgtz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x848A1Cu;
    {
        const bool branch_taken_0x848a1c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x848A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A1Cu;
        // 0x848a20: 0x2e0a02d  daddu       $s4, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a1c) {
            ctx->pc = 0x848AA4u;
            goto label_848aa4;
        }
    }
    ctx->pc = 0x848A24u;
    // 0x848a24: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x848A24u;
    {
        const bool branch_taken_0x848a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x848A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A24u;
        // 0x848a28: 0x8fa20258  lw          $v0, 0x258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a24) {
            ctx->pc = 0x848A4Cu;
            goto label_848a4c;
        }
    }
    ctx->pc = 0x848A2Cu;
    // 0x848a2c: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x848A2Cu;
    {
        const bool branch_taken_0x848a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A2Cu;
        // 0x848a30: 0xdfbf0300  ld          $ra, 0x300($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a2c) {
            ctx->pc = 0x848D0Cu;
            goto label_848d0c;
        }
    }
    ctx->pc = 0x848A34u;
label_848a34:
    // 0x848a34: 0x8fa40238  lw          $a0, 0x238($sp)
    ctx->pc = 0x848a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x848a38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x848a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x848a3c: 0x10820050  beq         $a0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x848A3Cu;
    {
        const bool branch_taken_0x848a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x848A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A3Cu;
        // 0x848a40: 0x8fa20258  lw          $v0, 0x258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a3c) {
            ctx->pc = 0x848B80u;
            goto label_848b80;
        }
    }
    ctx->pc = 0x848A44u;
    // 0x848a44: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x848A44u;
    {
        const bool branch_taken_0x848a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A44u;
        // 0x848a48: 0xdfbf0300  ld          $ra, 0x300($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a44) {
            ctx->pc = 0x848D0Cu;
            goto label_848d0c;
        }
    }
    ctx->pc = 0x848A4Cu;
label_848a4c:
    // 0x848a4c: 0x680000a  bltz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x848A4Cu;
    {
        const bool branch_taken_0x848a4c = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x848A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A4Cu;
        // 0x848a50: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a4c) {
            ctx->pc = 0x848A78u;
            goto label_848a78;
        }
    }
    ctx->pc = 0x848A54u;
    // 0x848a54: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848a54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_848a58:
    // 0x848a58: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x848a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848a5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848a60: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x848a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x848a64: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848a64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848a68: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848A68u;
    SET_GPR_U32(ctx, 31, 0x848A70u);
    ctx->pc = 0x848A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848A68u;
    // 0x848a6c: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848A68u, 0x848A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848A70u;
label_848a70:
    // 0x848a70: 0x681fff9  bgez        $s4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x848A70u;
    {
        const bool branch_taken_0x848a70 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x848A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A70u;
        // 0x848a74: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a70) {
            ctx->pc = 0x848A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848a58;
        }
    }
    ctx->pc = 0x848A78u;
label_848a78:
    // 0x848a78: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x848a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848a7c: 0xfcb60000  sd          $s6, 0x0($a1)
    ctx->pc = 0x848a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 22));
    // 0x848a80: 0x8fa6024c  lw          $a2, 0x24C($sp)
    ctx->pc = 0x848a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x848a84: 0x10c000a0  beqz        $a2, . + 4 + (0xA0 << 2)
    ctx->pc = 0x848A84u;
    {
        const bool branch_taken_0x848a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x848A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A84u;
        // 0x848a88: 0x8fa20258  lw          $v0, 0x258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a84) {
            ctx->pc = 0x848D08u;
            goto label_848d08;
        }
    }
    ctx->pc = 0x848A8Cu;
    // 0x848a8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x848a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848a90: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848A90u;
    SET_GPR_U32(ctx, 31, 0x848A98u);
    ctx->pc = 0x848A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848A90u;
    // 0x848a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848A90u, 0x848A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848A98u;
label_848a98:
    // 0x848a98: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x848a98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848a9c: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x848A9Cu;
    {
        const bool branch_taken_0x848a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848A9Cu;
        // 0x848aa0: 0xfd020000  sd          $v0, 0x0($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848a9c) {
            ctx->pc = 0x848D04u;
            goto label_848d04;
        }
    }
    ctx->pc = 0x848AA4u;
label_848aa4:
    // 0x848aa4: 0x680000e  bltz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x848AA4u;
    {
        const bool branch_taken_0x848aa4 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x848AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848AA4u;
        // 0x848aa8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848aa4) {
            ctx->pc = 0x848AE0u;
            goto label_848ae0;
        }
    }
    ctx->pc = 0x848AACu;
    // 0x848aac: 0xdfb100f0  ld          $s1, 0xF0($sp)
    ctx->pc = 0x848aacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x848ab0: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848ab0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x848ab4: 0x2a900001  slti        $s0, $s4, 0x1
    ctx->pc = 0x848ab4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1) ? 1 : 0);
label_848ab8:
    // 0x848ab8: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x848ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848abc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ac0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x848ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x848ac4: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848ac4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848ac8: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848AC8u;
    SET_GPR_U32(ctx, 31, 0x848AD0u);
    ctx->pc = 0x848ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848AC8u;
    // 0x848acc: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848AC8u, 0x848AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848AD0u;
label_848ad0:
    // 0x848ad0: 0x681fff9  bgez        $s4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x848AD0u;
    {
        const bool branch_taken_0x848ad0 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x848AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848AD0u;
        // 0x848ad4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848ad0) {
            ctx->pc = 0x848AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848ab8;
        }
    }
    ctx->pc = 0x848AD8u;
    // 0x848ad8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x848AD8u;
    {
        const bool branch_taken_0x848ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848AD8u;
        // 0x848adc: 0x8fa20234  lw          $v0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848ad8) {
            ctx->pc = 0x848AECu;
            goto label_848aec;
        }
    }
    ctx->pc = 0x848AE0u;
label_848ae0:
    // 0x848ae0: 0xdfb100f0  ld          $s1, 0xF0($sp)
    ctx->pc = 0x848ae0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x848ae4: 0x2a900001  slti        $s0, $s4, 0x1
    ctx->pc = 0x848ae4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x848ae8: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x848ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
label_848aec:
    // 0x848aec: 0xfc560000  sd          $s6, 0x0($v0)
    ctx->pc = 0x848aecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 22));
    // 0x848af0: 0x8fa3024c  lw          $v1, 0x24C($sp)
    ctx->pc = 0x848af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x848af4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x848AF4u;
    {
        const bool branch_taken_0x848af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x848AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848AF4u;
        // 0x848af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848af4) {
            ctx->pc = 0x848B0Cu;
            goto label_848b0c;
        }
    }
    ctx->pc = 0x848AFCu;
    // 0x848afc: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848AFCu;
    SET_GPR_U32(ctx, 31, 0x848B04u);
    ctx->pc = 0x848B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848AFCu;
    // 0x848b00: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848AFCu, 0x848B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848B04u;
label_848b04:
    // 0x848b04: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x848b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848b08: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x848b08u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_848b0c:
    // 0x848b0c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x848b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848b10: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848B10u;
    SET_GPR_U32(ctx, 31, 0x848B18u);
    ctx->pc = 0x848B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848B10u;
    // 0x848b14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848B10u, 0x848B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848B18u;
label_848b18:
    // 0x848b18: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x848b18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x848b1c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x848B1Cu;
    {
        const bool branch_taken_0x848b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x848B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848B1Cu;
        // 0x848b20: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848b1c) {
            ctx->pc = 0x848B54u;
            goto label_848b54;
        }
    }
    ctx->pc = 0x848B24u;
    // 0x848b24: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848b24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x848b28: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x848b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848b2c: 0x0  nop
    ctx->pc = 0x848b2cu;
    // NOP
label_848b30:
    // 0x848b30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848b34: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x848b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x848b38: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x848b38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x848b3c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848B3Cu;
    SET_GPR_U32(ctx, 31, 0x848B44u);
    ctx->pc = 0x848B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848B3Cu;
    // 0x848b40: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848B3Cu, 0x848B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848B44u;
label_848b44:
    // 0x848b44: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848b44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848b48: 0x2f4102a  slt         $v0, $s7, $s4
    ctx->pc = 0x848b48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x848b4c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x848B4Cu;
    {
        const bool branch_taken_0x848b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848B4Cu;
        // 0x848b50: 0x1410c0  sll         $v0, $s4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848b4c) {
            ctx->pc = 0x848B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848b30;
        }
    }
    ctx->pc = 0x848B54u;
label_848b54:
    // 0x848b54: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x848b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848b58: 0xfcb60008  sd          $s6, 0x8($a1)
    ctx->pc = 0x848b58u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 22));
    // 0x848b5c: 0x8fa6024c  lw          $a2, 0x24C($sp)
    ctx->pc = 0x848b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x848b60: 0x10c00069  beqz        $a2, . + 4 + (0x69 << 2)
    ctx->pc = 0x848B60u;
    {
        const bool branch_taken_0x848b60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x848B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848B60u;
        // 0x848b64: 0x8fa20258  lw          $v0, 0x258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848b60) {
            ctx->pc = 0x848D08u;
            goto label_848d08;
        }
    }
    ctx->pc = 0x848B68u;
    // 0x848b68: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x848b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848b6c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848B6Cu;
    SET_GPR_U32(ctx, 31, 0x848B74u);
    ctx->pc = 0x848B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848B6Cu;
    // 0x848b70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848B6Cu, 0x848B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848B74u;
label_848b74:
    // 0x848b74: 0x8fa80234  lw          $t0, 0x234($sp)
    ctx->pc = 0x848b74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848b78: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x848B78u;
    {
        const bool branch_taken_0x848b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848B78u;
        // 0x848b7c: 0xfd020008  sd          $v0, 0x8($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848b78) {
            ctx->pc = 0x848D04u;
            goto label_848d04;
        }
    }
    ctx->pc = 0x848B80u;
label_848b80:
    // 0x848b80: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x848b80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848b84: 0x1a800019  blez        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x848B84u;
    {
        const bool branch_taken_0x848b84 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x848B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848B84u;
        // 0x848b88: 0x2a820002  slti        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x848b84) {
            ctx->pc = 0x848BECu;
            goto label_848bec;
        }
    }
    ctx->pc = 0x848B8Cu;
    // 0x848b8c: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848b8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_848b90:
    // 0x848b90: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x848b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848b94: 0x1488c0  sll         $s1, $s4, 3
    ctx->pc = 0x848b94u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848b98: 0x290c0  sll         $s2, $v0, 3
    ctx->pc = 0x848b98u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x848b9c: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x848b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x848ba0: 0x2b29021  addu        $s2, $s5, $s2
    ctx->pc = 0x848ba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x848ba4: 0xde330000  ld          $s3, 0x0($s1)
    ctx->pc = 0x848ba4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x848ba8: 0xde500000  ld          $s0, 0x0($s2)
    ctx->pc = 0x848ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x848bac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x848bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848bb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x848bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848bb4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848BB4u;
    SET_GPR_U32(ctx, 31, 0x848BBCu);
    ctx->pc = 0x848BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848BB4u;
    // 0x848bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848BB4u, 0x848BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848BBCu;
label_848bbc:
    // 0x848bbc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848bbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x848bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848bc4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848BC4u;
    SET_GPR_U32(ctx, 31, 0x848BCCu);
    ctx->pc = 0x848BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848BC4u;
    // 0x848bc8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848BC4u, 0x848BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848BCCu;
label_848bcc:
    // 0x848bcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x848bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848bd0: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848BD0u;
    SET_GPR_U32(ctx, 31, 0x848BD8u);
    ctx->pc = 0x848BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848BD0u;
    // 0x848bd4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848BD0u, 0x848BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848BD8u;
label_848bd8:
    // 0x848bd8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x848bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x848bdc: 0x1e80ffec  bgtz        $s4, . + 4 + (-0x14 << 2)
    ctx->pc = 0x848BDCu;
    {
        const bool branch_taken_0x848bdc = (GPR_S32(ctx, 20) > 0);
        ctx->pc = 0x848BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848BDCu;
        // 0x848be0: 0xfe560000  sd          $s6, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848bdc) {
            ctx->pc = 0x848B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848b90;
        }
    }
    ctx->pc = 0x848BE4u;
    // 0x848be4: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x848be4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848be8: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x848be8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
label_848bec:
    // 0x848bec: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x848BECu;
    {
        const bool branch_taken_0x848bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x848bec) {
            ctx->pc = 0x848BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x848BECu;
            // 0x848bf0: 0x2e0a02d  daddu       $s4, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x848C54u;
            goto label_848c54;
        }
    }
    ctx->pc = 0x848BF4u;
    // 0x848bf4: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848bf4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_848bf8:
    // 0x848bf8: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x848bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848bfc: 0x1488c0  sll         $s1, $s4, 3
    ctx->pc = 0x848bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848c00: 0x290c0  sll         $s2, $v0, 3
    ctx->pc = 0x848c00u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x848c04: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x848c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x848c08: 0x2b29021  addu        $s2, $s5, $s2
    ctx->pc = 0x848c08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x848c0c: 0xde330000  ld          $s3, 0x0($s1)
    ctx->pc = 0x848c0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x848c10: 0xde500000  ld          $s0, 0x0($s2)
    ctx->pc = 0x848c10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x848c14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x848c14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x848c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c1c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848C1Cu;
    SET_GPR_U32(ctx, 31, 0x848C24u);
    ctx->pc = 0x848C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848C1Cu;
    // 0x848c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848C1Cu, 0x848C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848C24u;
label_848c24:
    // 0x848c24: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848c24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x848c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c2c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848C2Cu;
    SET_GPR_U32(ctx, 31, 0x848C34u);
    ctx->pc = 0x848C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848C2Cu;
    // 0x848c30: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848C2Cu, 0x848C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848C34u;
label_848c34:
    // 0x848c34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x848c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c38: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848C38u;
    SET_GPR_U32(ctx, 31, 0x848C40u);
    ctx->pc = 0x848C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848C38u;
    // 0x848c3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848C38u, 0x848C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848C40u;
label_848c40:
    // 0x848c40: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x848c40u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x848c44: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x848c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x848c48: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x848C48u;
    {
        const bool branch_taken_0x848c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848C48u;
        // 0x848c4c: 0xfe560000  sd          $s6, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848c48) {
            ctx->pc = 0x848BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848bf8;
        }
    }
    ctx->pc = 0x848C50u;
    // 0x848c50: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x848c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_848c54:
    // 0x848c54: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x848c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x848c58: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x848C58u;
    {
        const bool branch_taken_0x848c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x848C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848C58u;
        // 0x848c5c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848c58) {
            ctx->pc = 0x848CA0u;
            goto label_848ca0;
        }
    }
    ctx->pc = 0x848C60u;
    // 0x848c60: 0xdfb100f0  ld          $s1, 0xF0($sp)
    ctx->pc = 0x848c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x848c64: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x848c64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x848c68: 0xdfb200f8  ld          $s2, 0xF8($sp)
    ctx->pc = 0x848c68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x848c6c: 0x0  nop
    ctx->pc = 0x848c6cu;
    // NOP
label_848c70:
    // 0x848c70: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x848c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x848c74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x848c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c78: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x848c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x848c7c: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x848c7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x848c80: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848C80u;
    SET_GPR_U32(ctx, 31, 0x848C88u);
    ctx->pc = 0x848C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848C80u;
    // 0x848c84: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848C80u, 0x848C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848C88u;
label_848c88:
    // 0x848c88: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x848c88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848c8c: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x848c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x848c90: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x848C90u;
    {
        const bool branch_taken_0x848c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848C90u;
        // 0x848c94: 0x8fa2024c  lw          $v0, 0x24C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848c90) {
            ctx->pc = 0x848C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_848c70;
        }
    }
    ctx->pc = 0x848C98u;
    // 0x848c98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x848C98u;
    {
        const bool branch_taken_0x848c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x848c98) {
            ctx->pc = 0x848CACu;
            goto label_848cac;
        }
    }
    ctx->pc = 0x848CA0u;
label_848ca0:
    // 0x848ca0: 0xdfb100f0  ld          $s1, 0xF0($sp)
    ctx->pc = 0x848ca0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x848ca4: 0xdfb200f8  ld          $s2, 0xF8($sp)
    ctx->pc = 0x848ca4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x848ca8: 0x8fa2024c  lw          $v0, 0x24C($sp)
    ctx->pc = 0x848ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
label_848cac:
    // 0x848cac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x848CACu;
    {
        const bool branch_taken_0x848cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x848CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848CACu;
        // 0x848cb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848cac) {
            ctx->pc = 0x848CC8u;
            goto label_848cc8;
        }
    }
    ctx->pc = 0x848CB4u;
    // 0x848cb4: 0x8fa30234  lw          $v1, 0x234($sp)
    ctx->pc = 0x848cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848cb8: 0xfc760010  sd          $s6, 0x10($v1)
    ctx->pc = 0x848cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 22));
    // 0x848cbc: 0xfc710000  sd          $s1, 0x0($v1)
    ctx->pc = 0x848cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 17));
    // 0x848cc0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x848CC0u;
    {
        const bool branch_taken_0x848cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848CC0u;
        // 0x848cc4: 0xfc720008  sd          $s2, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848cc0) {
            ctx->pc = 0x848D04u;
            goto label_848d04;
        }
    }
    ctx->pc = 0x848CC8u;
label_848cc8:
    // 0x848cc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x848cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ccc: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848CCCu;
    SET_GPR_U32(ctx, 31, 0x848CD4u);
    ctx->pc = 0x848CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848CCCu;
    // 0x848cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848CCCu, 0x848CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848CD4u;
label_848cd4:
    // 0x848cd4: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x848cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848cd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x848cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848cdc: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x848cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x848ce0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848CE0u;
    SET_GPR_U32(ctx, 31, 0x848CE8u);
    ctx->pc = 0x848CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848CE0u;
    // 0x848ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848CE0u, 0x848CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848CE8u;
label_848ce8:
    // 0x848ce8: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x848ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848cec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x848cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848cf0: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x848cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x848cf4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848CF4u;
    SET_GPR_U32(ctx, 31, 0x848CFCu);
    ctx->pc = 0x848CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848CF4u;
    // 0x848cf8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848CF4u, 0x848CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848CFCu;
label_848cfc:
    // 0x848cfc: 0x8fa60234  lw          $a2, 0x234($sp)
    ctx->pc = 0x848cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x848d00: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x848d00u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
label_848d04:
    // 0x848d04: 0x8fa20258  lw          $v0, 0x258($sp)
    ctx->pc = 0x848d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
label_848d08:
    // 0x848d08: 0xdfbf0300  ld          $ra, 0x300($sp)
    ctx->pc = 0x848d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 768)));
label_848d0c:
    // 0x848d0c: 0xdfbe02f0  ld          $fp, 0x2F0($sp)
    ctx->pc = 0x848d0cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x848d10: 0xdfb702e0  ld          $s7, 0x2E0($sp)
    ctx->pc = 0x848d10u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x848d14: 0xdfb602d0  ld          $s6, 0x2D0($sp)
    ctx->pc = 0x848d14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x848d18: 0xdfb502c0  ld          $s5, 0x2C0($sp)
    ctx->pc = 0x848d18u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x848d1c: 0xdfb402b0  ld          $s4, 0x2B0($sp)
    ctx->pc = 0x848d1cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x848d20: 0xdfb302a0  ld          $s3, 0x2A0($sp)
    ctx->pc = 0x848d20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x848d24: 0xdfb20290  ld          $s2, 0x290($sp)
    ctx->pc = 0x848d24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x848d28: 0xdfb10280  ld          $s1, 0x280($sp)
    ctx->pc = 0x848d28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x848d2c: 0xdfb00270  ld          $s0, 0x270($sp)
    ctx->pc = 0x848d2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x848d30: 0x3e00008  jr          $ra
    ctx->pc = 0x848D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x848D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848D30u;
        // 0x848d34: 0x27bd0310  addiu       $sp, $sp, 0x310 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x848D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x848D38u;
}

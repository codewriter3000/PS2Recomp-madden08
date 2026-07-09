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

// Function: sub_001AF108
// Address: 0x1af108 - 0x1af5a8
void sub_001AF108_0x1af108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF108_0x1af108");
#endif

    switch (ctx->pc) {
        case 0x1af42cu: goto label_1af42c;
        case 0x1af438u: goto label_1af438;
        case 0x1af46cu: goto label_1af46c;
        case 0x1af478u: goto label_1af478;
        case 0x1af564u: goto label_1af564;
        default: break;
    }

    ctx->pc = 0x1af108u;

    // 0x1af108: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x1af108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x1af10c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1af10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1af110: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x1af110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x1af114: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1af114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1af118: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x1af118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x1af11c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1af11cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af120: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x1af120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x1af124: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1af124u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af128: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x1af128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x1af12c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1af12cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af130: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x1af130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x1af134: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1af134u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af138: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x1af138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x1af13c: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1af13cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1af140: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x1af140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x1af144: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1af144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1af148: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF148u;
    {
        const bool branch_taken_0x1af148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF148u;
        // 0x1af14c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af148) {
            ctx->pc = 0x1AF164u;
            goto label_1af164;
        }
    }
    ctx->pc = 0x1AF150u;
    // 0x1af150: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1af150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1af154: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1af154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1af158: 0x244ba380  addiu       $t3, $v0, -0x5C80
    ctx->pc = 0x1af158u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1af15c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF15Cu;
    {
        const bool branch_taken_0x1af15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF15Cu;
        // 0x1af160: 0x2472a398  addiu       $s2, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af15c) {
            ctx->pc = 0x1AF174u;
            goto label_1af174;
        }
    }
    ctx->pc = 0x1AF164u;
label_1af164:
    // 0x1af164: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1af164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1af168: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1af168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1af16c: 0x244ba418  addiu       $t3, $v0, -0x5BE8
    ctx->pc = 0x1af16cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1af170: 0x2472a430  addiu       $s2, $v1, -0x5BD0
    ctx->pc = 0x1af170u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1af174:
    // 0x1af174: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1af174u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1af178: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1af178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1af17c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1af17cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af180: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1af180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1af184: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1af184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1af188: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1af188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af18c: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1af18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1af190: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af194: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1af194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1af198: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af19c: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1af19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1af1a0: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1af1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1af1a4: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1af1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1af1a8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1af1a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1af1ac: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1af1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1af1b0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1af1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1af1b4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1af1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1af1b8: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1af1b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af1bc: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x1af1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x1af1c0: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1af1c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af1c4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af1c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af1c8: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1af1c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1af1cc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af1ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af1d0: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1af1d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1af1d4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1af1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1af1d8: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1af1d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1af1dc: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1af1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1af1e0: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1af1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1af1e4: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1af1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1af1e8: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1af1e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1af1ec: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1af1ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1af1f0: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1af1f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1af1f4: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1af1f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1af1f8: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1af1f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1af1fc: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1af1fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1af200: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1af200u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1af204: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x1af204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x1af208: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1af208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1af20c: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1af20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1af210: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1af210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1af214: 0xacad0004  sw          $t5, 0x4($a1)
    ctx->pc = 0x1af214u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 13));
    // 0x1af218: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1af218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1af21c: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1af21cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1af220: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1af220u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1af224: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1af224u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1af228: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1af228u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1af22c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1af22cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1af230: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1af230u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1af234: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1af234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1af238: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1af238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1af23c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x1af23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x1af240: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1af240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af244: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1af244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1af248: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1af248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1af24c: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1af24cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1af250: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1af250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1af254: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1af254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1af258: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x1af258u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x1af25c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1af25cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1af260: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1af260u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af264: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1af264u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1af268: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1af268u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1af26c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1af26cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1af270: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1af270u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1af274: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1af274u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1af278: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x1af278u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x1af27c: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1af27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1af280: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1af280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1af284: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1af284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1af288: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1af288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1af28c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1af28cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1af290: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1af290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1af294: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x1af294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x1af298: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1af298u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af29c: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1af29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1af2a0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1af2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1af2a4: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1af2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1af2a8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1af2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1af2ac: 0xffa80068  sd          $t0, 0x68($sp)
    ctx->pc = 0x1af2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 8));
    // 0x1af2b0: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1af2b0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af2b4: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x1af2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x1af2b8: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1af2b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1af2bc: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1af2bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1af2c0: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x1af2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x1af2c4: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1af2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1af2c8: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1af2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1af2cc: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1af2ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af2d0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1af2d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1af2d4: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1af2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1af2d8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1af2d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1af2dc: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1af2dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1af2e0: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1af2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1af2e4: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x1af2e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x1af2e8: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1af2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1af2ec: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1af2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1af2f0: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1af2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1af2f4: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1af2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1af2f8: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x1af2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x1af2fc: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x1af2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1af300: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x1af300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x1af304: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1af304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1af308: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1af308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1af30c: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1af30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1af310: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1af310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1af314: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1af314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1af318: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AF318u;
    {
        const bool branch_taken_0x1af318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF318u;
        // 0x1af31c: 0xffa500b8  sd          $a1, 0xB8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af318) {
            ctx->pc = 0x1AF350u;
            goto label_1af350;
        }
    }
    ctx->pc = 0x1AF320u;
    // 0x1af320: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x1af320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1af324: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1af324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1af328: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1af328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1af32c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1af32cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1af330: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1af330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af334: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1af334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1af338: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1af338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1af33c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1af33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1af340: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1af340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1af344: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1af344u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1af348: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF348u;
    {
        const bool branch_taken_0x1af348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF348u;
        // 0x1af34c: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af348) {
            ctx->pc = 0x1AF370u;
            goto label_1af370;
        }
    }
    ctx->pc = 0x1AF350u;
label_1af350:
    // 0x1af350: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x1af350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1af354: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1af354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1af358: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1af358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1af35c: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1af35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1af360: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1af360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1af364: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1af364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1af368: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1af368u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1af36c: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x1af36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
label_1af370:
    // 0x1af370: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x1af370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1af374: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1af374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1af378: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x1af378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x1af37c: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1af37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1af380: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1af380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1af384: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1af384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1af388: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x1af388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x1af38c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1af38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af390: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x1af390u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x1af394: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1af394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1af398: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af39c: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1af39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1af3a0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1af3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1af3a4: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1af3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1af3a8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1af3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1af3ac: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1af3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1af3b0: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1af3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1af3b4: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1af3b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af3b8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af3b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af3bc: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1af3bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1af3c0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af3c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af3c4: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1af3c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1af3c8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1af3c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1af3cc: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1af3ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1af3d0: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1af3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1af3d4: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1af3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1af3d8: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x1af3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x1af3dc: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1af3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1af3e0: 0xffa60108  sd          $a2, 0x108($sp)
    ctx->pc = 0x1af3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 6));
    // 0x1af3e4: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1af3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1af3e8: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1af3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1af3ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1af3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af3f0: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x1af3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x1af3f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1af3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1af3f8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1af3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1af3fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1af3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1af400: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1af400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af408: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1af408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af40c: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1af40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1af410: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x1af410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x1af414: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1af414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af418: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1af418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1af41c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1af41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af420: 0x27a80200  addiu       $t0, $sp, 0x200
    ctx->pc = 0x1af420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1af424: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AF424u;
    SET_GPR_U32(ctx, 31, 0x1AF42Cu);
    ctx->pc = 0x1AF428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF424u;
    // 0x1af428: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AF424u, 0x1AF42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF42Cu;
label_1af42c:
    // 0x1af42c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af430: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AF430u;
    SET_GPR_U32(ctx, 31, 0x1AF438u);
    ctx->pc = 0x1AF434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF430u;
    // 0x1af434: 0x27a50204  addiu       $a1, $sp, 0x204 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AF430u, 0x1AF438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF438u;
label_1af438:
    // 0x1af438: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF438u;
    {
        const bool branch_taken_0x1af438 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF438u;
        // 0x1af43c: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af438) {
            ctx->pc = 0x1AF450u;
            goto label_1af450;
        }
    }
    ctx->pc = 0x1AF440u;
    // 0x1af440: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1af440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1af444: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1af444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1af448: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF448u;
    {
        const bool branch_taken_0x1af448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF448u;
        // 0x1af44c: 0x24e732b8  addiu       $a3, $a3, 0x32B8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af448) {
            ctx->pc = 0x1AF460u;
            goto label_1af460;
        }
    }
    ctx->pc = 0x1AF450u;
label_1af450:
    // 0x1af450: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1af450u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1af454: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1af454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1af458: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1af458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1af45c: 0x24e735b8  addiu       $a3, $a3, 0x35B8
    ctx->pc = 0x1af45cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13752));
label_1af460:
    // 0x1af460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af464: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AF464u;
    SET_GPR_U32(ctx, 31, 0x1AF46Cu);
    ctx->pc = 0x1AF468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF464u;
    // 0x1af468: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AF464u, 0x1AF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF46Cu;
label_1af46c:
    // 0x1af46c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af470: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AF470u;
    SET_GPR_U32(ctx, 31, 0x1AF478u);
    ctx->pc = 0x1AF474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF470u;
    // 0x1af474: 0x8fa40200  lw          $a0, 0x200($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AF470u, 0x1AF478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF478u;
label_1af478:
    // 0x1af478: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1AF478u;
    {
        const bool branch_taken_0x1af478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF478u;
        // 0x1af47c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af478) {
            ctx->pc = 0x1AF57Cu;
            goto label_1af57c;
        }
    }
    ctx->pc = 0x1AF480u;
    // 0x1af480: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x1af480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x1af484: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1af484u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1af488: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1af488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1af48c: 0x3c0c5041  lui         $t4, 0x5041
    ctx->pc = 0x1af48cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20545 << 16));
    // 0x1af490: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1af490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1af494: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1af494u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1af498: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1af498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1af49c: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1af49cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1af4a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1af4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1af4a4: 0x27ad01f0  addiu       $t5, $sp, 0x1F0
    ctx->pc = 0x1af4a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1af4a8: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x1af4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x1af4ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1af4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1af4b0: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1af4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1af4b4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1af4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af4b8: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1af4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1af4bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1af4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4c0: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1af4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1af4c4: 0x32a9ffff  andi        $t1, $s5, 0xFFFF
    ctx->pc = 0x1af4c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1af4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af4ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4d0: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x1af4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x1af4d4: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1af4d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1af4d8: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1af4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1af4dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1af4dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4e0: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1af4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1af4e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1af4e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4e8: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1af4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1af4ec: 0x8e420060  lw          $v0, 0x60($s2)
    ctx->pc = 0x1af4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1af4f0: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1af4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1af4f4: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x1af4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x1af4f8: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1af4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1af4fc: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x1af4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1af500: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1af500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1af504: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x1af504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x1af508: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1af508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1af50c: 0x8e420068  lw          $v0, 0x68($s2)
    ctx->pc = 0x1af50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x1af510: 0xafa701d8  sw          $a3, 0x1D8($sp)
    ctx->pc = 0x1af510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 7));
    // 0x1af514: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x1af514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x1af518: 0xafac01e8  sw          $t4, 0x1E8($sp)
    ctx->pc = 0x1af518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 12));
    // 0x1af51c: 0xafb101e0  sw          $s1, 0x1E0($sp)
    ctx->pc = 0x1af51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 17));
    // 0x1af520: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1af520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1af524: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1af524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1af528: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1af528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1af52c: 0xafb101d0  sw          $s1, 0x1D0($sp)
    ctx->pc = 0x1af52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 17));
    // 0x1af530: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1af530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1af534: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1af534u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1af538: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x1af538u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x1af53c: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1af53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1af540: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1af540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1af544: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1af544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1af548: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1af548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1af54c: 0xaece0004  sw          $t6, 0x4($s6)
    ctx->pc = 0x1af54cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
    // 0x1af550: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1af550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1af554: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x1af554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x1af558: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x1af558u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
    // 0x1af55c: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AF55Cu;
    SET_GPR_U32(ctx, 31, 0x1AF564u);
    ctx->pc = 0x1AF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF55Cu;
    // 0x1af560: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AF55Cu, 0x1AF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF564u;
label_1af564:
    // 0x1af564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af568: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF568u;
    {
        const bool branch_taken_0x1af568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF568u;
        // 0x1af56c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af568) {
            ctx->pc = 0x1AF57Cu;
            goto label_1af57c;
        }
    }
    ctx->pc = 0x1AF570u;
    // 0x1af570: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1af570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1af574: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1af574u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1af578: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1af578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1af57c:
    // 0x1af57c: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x1af57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1af580: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x1af580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1af584: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x1af584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1af588: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x1af588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1af58c: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x1af58cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1af590: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x1af590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1af594: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x1af594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1af598: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x1af598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1af59c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF59Cu;
        // 0x1af5a0: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF5A4u;
    // 0x1af5a4: 0x0  nop
    ctx->pc = 0x1af5a4u;
    // NOP
}

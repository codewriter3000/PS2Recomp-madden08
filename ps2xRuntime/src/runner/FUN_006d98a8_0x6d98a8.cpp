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

// Function: FUN_006d98a8
// Address: 0x6d98a8 - 0x6d9b78
void FUN_006d98a8_0x6d98a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d98a8_0x6d98a8");
#endif

    switch (ctx->pc) {
        case 0x6d9b50u: goto label_6d9b50;
        default: break;
    }

    ctx->pc = 0x6d98a8u;

    // 0x6d98a8: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x6d98a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x6d98ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d98acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d98b0: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x6d98b0u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d98b4: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x6d98b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x6d98b8: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x6d98b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x6d98bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d98bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d98c0: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x6d98c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x6d98c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6d98c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d98c8: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x6d98c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x6d98cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d98ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d98d0: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x6d98d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x6d98d4: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x6d98d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x6d98d8: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x6d98d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x6d98dc: 0x1083009c  beq         $a0, $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x6D98DCu;
    {
        const bool branch_taken_0x6d98dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D98DCu;
        // 0x6d98e0: 0xffbf0240  sd          $ra, 0x240($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d98dc) {
            ctx->pc = 0x6D9B50u;
            goto label_6d9b50;
        }
    }
    ctx->pc = 0x6D98E4u;
    // 0x6d98e4: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x6d98e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d98e8: 0x4583c  dsll32      $t3, $a0, 0
    ctx->pc = 0x6d98e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6d98ec: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6d98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6d98f0: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x6d98f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d98f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d98f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d98f8: 0x3c057343  lui         $a1, 0x7343
    ctx->pc = 0x6d98f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29507 << 16));
    // 0x6d98fc: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6d98fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6d9900: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d9900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d9904: 0x3c026443  lui         $v0, 0x6443
    ctx->pc = 0x6d9904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25667 << 16));
    // 0x6d9908: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d9908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d990c: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x6d990cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x6d9910: 0x3c037443  lui         $v1, 0x7443
    ctx->pc = 0x6d9910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29763 << 16));
    // 0x6d9914: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x6d9914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x6d9918: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d9918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d991c: 0x3c046643  lui         $a0, 0x6643
    ctx->pc = 0x6d991cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26179 << 16));
    // 0x6d9920: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x6d9920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x6d9924: 0xacf50004  sw          $s5, 0x4($a3)
    ctx->pc = 0x6d9924u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 21));
    // 0x6d9928: 0x3c067a43  lui         $a2, 0x7A43
    ctx->pc = 0x6d9928u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31299 << 16));
    // 0x6d992c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d992cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d9930: 0x1652825  or          $a1, $t3, $a1
    ctx->pc = 0x6d9930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x6d9934: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9938: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d9938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d993c: 0x1642025  or          $a0, $t3, $a0
    ctx->pc = 0x6d993cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x6d9940: 0x1663025  or          $a2, $t3, $a2
    ctx->pc = 0x6d9940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) | GPR_U64(ctx, 6));
    // 0x6d9944: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6d9944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d9948: 0x3c130004  lui         $s3, 0x4
    ctx->pc = 0x6d9948u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4 << 16));
    // 0x6d994c: 0xffa50210  sd          $a1, 0x210($sp)
    ctx->pc = 0x6d994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 5));
    // 0x6d9950: 0xffa20218  sd          $v0, 0x218($sp)
    ctx->pc = 0x6d9950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 2));
    // 0x6d9954: 0x3673000f  ori         $s3, $s3, 0xF
    ctx->pc = 0x6d9954u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)15);
    // 0x6d9958: 0xffa30220  sd          $v1, 0x220($sp)
    ctx->pc = 0x6d9958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 3));
    // 0x6d995c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d995cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9960: 0xffa40228  sd          $a0, 0x228($sp)
    ctx->pc = 0x6d9960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 552), GPR_U64(ctx, 4));
    // 0x6d9964: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x6d9964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9968: 0xffa60230  sd          $a2, 0x230($sp)
    ctx->pc = 0x6d9968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 6));
    // 0x6d996c: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x6d996cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9970: 0xffa70238  sd          $a3, 0x238($sp)
    ctx->pc = 0x6d9970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 568), GPR_U64(ctx, 7));
    // 0x6d9974: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x6d9974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6d9978: 0xad130020  sw          $s3, 0x20($t0)
    ctx->pc = 0x6d9978u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 19));
    // 0x6d997c: 0x3c027a72  lui         $v0, 0x7A72
    ctx->pc = 0x6d997cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31346 << 16));
    // 0x6d9980: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9984: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x6d9984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x6d9988: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d998c: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x6d998cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x6d9990: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x6d9990u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x6d9994: 0xad0c0010  sw          $t4, 0x10($t0)
    ctx->pc = 0x6d9994u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 12));
    // 0x6d9998: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x6d9998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x6d999c: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x6d999cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x6d99a0: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x6d99a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x6d99a4: 0xac6f0020  sw          $t7, 0x20($v1)
    ctx->pc = 0x6d99a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 15));
    // 0x6d99a8: 0x24160064  addiu       $s6, $zero, 0x64
    ctx->pc = 0x6d99a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6d99ac: 0xafb100f0  sw          $s1, 0xF0($sp)
    ctx->pc = 0x6d99acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 17));
    // 0x6d99b0: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x6d99b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x6d99b4: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x6d99b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x6d99b8: 0x3529000d  ori         $t1, $t1, 0xD
    ctx->pc = 0x6d99b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)13);
    // 0x6d99bc: 0xac750010  sw          $s5, 0x10($v1)
    ctx->pc = 0x6d99bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 21));
    // 0x6d99c0: 0x3c026772  lui         $v0, 0x6772
    ctx->pc = 0x6d99c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26482 << 16));
    // 0x6d99c4: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d99c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d99c8: 0xafb60108  sw          $s6, 0x108($sp)
    ctx->pc = 0x6d99c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 22));
    // 0x6d99cc: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d99ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d99d0: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x6d99d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x6d99d4: 0x3c036472  lui         $v1, 0x6472
    ctx->pc = 0x6d99d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25714 << 16));
    // 0x6d99d8: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x6d99d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x6d99dc: 0xffa20120  sd          $v0, 0x120($sp)
    ctx->pc = 0x6d99dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 2));
    // 0x6d99e0: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d99e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d99e4: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x6d99e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x6d99e8: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x6d99e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6d99ec: 0xaccc0010  sw          $t4, 0x10($a2)
    ctx->pc = 0x6d99ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 12));
    // 0x6d99f0: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x6d99f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6d99f4: 0xffa30130  sd          $v1, 0x130($sp)
    ctx->pc = 0x6d99f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 3));
    // 0x6d99f8: 0x3c027a64  lui         $v0, 0x7A64
    ctx->pc = 0x6d99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31332 << 16));
    // 0x6d99fc: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d99fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9a00: 0xac930020  sw          $s3, 0x20($a0)
    ctx->pc = 0x6d9a00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 19));
    // 0x6d9a04: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9a08: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x6d9a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x6d9a0c: 0x27a60168  addiu       $a2, $sp, 0x168
    ctx->pc = 0x6d9a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x6d9a10: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x6d9a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x6d9a14: 0x3c036664  lui         $v1, 0x6664
    ctx->pc = 0x6d9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26212 << 16));
    // 0x6d9a18: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x6d9a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x6d9a1c: 0xac8c0010  sw          $t4, 0x10($a0)
    ctx->pc = 0x6d9a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 12));
    // 0x6d9a20: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d9a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d9a24: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x6d9a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x6d9a28: 0x3c047464  lui         $a0, 0x7464
    ctx->pc = 0x6d9a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29796 << 16));
    // 0x6d9a2c: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x6d9a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x6d9a30: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x6d9a30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x6d9a34: 0x1642025  or          $a0, $t3, $a0
    ctx->pc = 0x6d9a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x6d9a38: 0xafb10140  sw          $s1, 0x140($sp)
    ctx->pc = 0x6d9a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 17));
    // 0x6d9a3c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x6d9a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d9a40: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x6d9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x6d9a44: 0x27aa0190  addiu       $t2, $sp, 0x190
    ctx->pc = 0x6d9a44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x6d9a48: 0xacb50010  sw          $s5, 0x10($a1)
    ctx->pc = 0x6d9a48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 21));
    // 0x6d9a4c: 0x3c026454  lui         $v0, 0x6454
    ctx->pc = 0x6d9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25684 << 16));
    // 0x6d9a50: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9a54: 0xafb60158  sw          $s6, 0x158($sp)
    ctx->pc = 0x6d9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 22));
    // 0x6d9a58: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9a5c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x6d9a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x6d9a60: 0x3c056374  lui         $a1, 0x6374
    ctx->pc = 0x6d9a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25460 << 16));
    // 0x6d9a64: 0x34a55355  ori         $a1, $a1, 0x5355
    ctx->pc = 0x6d9a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21333);
    // 0x6d9a68: 0xffa30170  sd          $v1, 0x170($sp)
    ctx->pc = 0x6d9a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 3));
    // 0x6d9a6c: 0x1652825  or          $a1, $t3, $a1
    ctx->pc = 0x6d9a6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x6d9a70: 0xafac0168  sw          $t4, 0x168($sp)
    ctx->pc = 0x6d9a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 12));
    // 0x6d9a74: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x6d9a74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x6d9a78: 0xaccc0010  sw          $t4, 0x10($a2)
    ctx->pc = 0x6d9a78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 12));
    // 0x6d9a7c: 0x27b401b8  addiu       $s4, $sp, 0x1B8
    ctx->pc = 0x6d9a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x6d9a80: 0xffa40180  sd          $a0, 0x180($sp)
    ctx->pc = 0x6d9a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 4));
    // 0x6d9a84: 0x3c036366  lui         $v1, 0x6366
    ctx->pc = 0x6d9a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25446 << 16));
    // 0x6d9a88: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x6d9a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x6d9a8c: 0xacf30020  sw          $s3, 0x20($a3)
    ctx->pc = 0x6d9a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 19));
    // 0x6d9a90: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d9a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d9a94: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x6d9a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x6d9a98: 0x3c0d6466  lui         $t5, 0x6466
    ctx->pc = 0x6d9a98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25702 << 16));
    // 0x6d9a9c: 0x35ad5355  ori         $t5, $t5, 0x5355
    ctx->pc = 0x6d9a9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21333);
    // 0x6d9aa0: 0xacea0008  sw          $t2, 0x8($a3)
    ctx->pc = 0x6d9aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 10));
    // 0x6d9aa4: 0x16d6825  or          $t5, $t3, $t5
    ctx->pc = 0x6d9aa4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 13));
    // 0x6d9aa8: 0xacec0010  sw          $t4, 0x10($a3)
    ctx->pc = 0x6d9aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 12));
    // 0x6d9aac: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x6d9aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6d9ab0: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x6d9ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x6d9ab4: 0x27b201e0  addiu       $s2, $sp, 0x1E0
    ctx->pc = 0x6d9ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x6d9ab8: 0xad4f0020  sw          $t7, 0x20($t2)
    ctx->pc = 0x6d9ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 15));
    // 0x6d9abc: 0x3c0e6165  lui         $t6, 0x6165
    ctx->pc = 0x6d9abcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24933 << 16));
    // 0x6d9ac0: 0x35ce5355  ori         $t6, $t6, 0x5355
    ctx->pc = 0x6d9ac0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21333);
    // 0x6d9ac4: 0xffa50198  sd          $a1, 0x198($sp)
    ctx->pc = 0x6d9ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 5));
    // 0x6d9ac8: 0x16e7025  or          $t6, $t3, $t6
    ctx->pc = 0x6d9ac8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) | GPR_U64(ctx, 14));
    // 0x6d9acc: 0xafac0190  sw          $t4, 0x190($sp)
    ctx->pc = 0x6d9accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 12));
    // 0x6d9ad0: 0x3c027054  lui         $v0, 0x7054
    ctx->pc = 0x6d9ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28756 << 16));
    // 0x6d9ad4: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9ad8: 0xad550010  sw          $s5, 0x10($t2)
    ctx->pc = 0x6d9ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 21));
    // 0x6d9adc: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x6d9adcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9ae0: 0xafb601a8  sw          $s6, 0x1A8($sp)
    ctx->pc = 0x6d9ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 22));
    // 0x6d9ae4: 0x300202d  daddu       $a0, $t8, $zero
    ctx->pc = 0x6d9ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9ae8: 0xad330020  sw          $s3, 0x20($t1)
    ctx->pc = 0x6d9ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 19));
    // 0x6d9aec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9af0: 0xafb10098  sw          $s1, 0x98($sp)
    ctx->pc = 0x6d9af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 17));
    // 0x6d9af4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d9af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9af8: 0xad2c0010  sw          $t4, 0x10($t1)
    ctx->pc = 0x6d9af8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 12));
    // 0x6d9afc: 0x27a70210  addiu       $a3, $sp, 0x210
    ctx->pc = 0x6d9afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x6d9b00: 0xad340008  sw          $s4, 0x8($t1)
    ctx->pc = 0x6d9b00u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 20));
    // 0x6d9b04: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d9b04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9b08: 0xffa300b0  sd          $v1, 0xB0($sp)
    ctx->pc = 0x6d9b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 3));
    // 0x6d9b0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d9b0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9b10: 0xae8f0020  sw          $t7, 0x20($s4)
    ctx->pc = 0x6d9b10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 15));
    // 0x6d9b14: 0xffad01c0  sd          $t5, 0x1C0($sp)
    ctx->pc = 0x6d9b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 13));
    // 0x6d9b18: 0xafac01b8  sw          $t4, 0x1B8($sp)
    ctx->pc = 0x6d9b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 12));
    // 0x6d9b1c: 0xae950010  sw          $s5, 0x10($s4)
    ctx->pc = 0x6d9b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 21));
    // 0x6d9b20: 0xafb601d0  sw          $s6, 0x1D0($sp)
    ctx->pc = 0x6d9b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 22));
    // 0x6d9b24: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x6d9b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x6d9b28: 0xafb100c0  sw          $s1, 0xC0($sp)
    ctx->pc = 0x6d9b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 17));
    // 0x6d9b2c: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x6d9b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x6d9b30: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x6d9b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x6d9b34: 0xffae00d8  sd          $t6, 0xD8($sp)
    ctx->pc = 0x6d9b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 14));
    // 0x6d9b38: 0xae4f0020  sw          $t7, 0x20($s2)
    ctx->pc = 0x6d9b38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 15));
    // 0x6d9b3c: 0xafac01e0  sw          $t4, 0x1E0($sp)
    ctx->pc = 0x6d9b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 12));
    // 0x6d9b40: 0xffab01e8  sd          $t3, 0x1E8($sp)
    ctx->pc = 0x6d9b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 488), GPR_U64(ctx, 11));
    // 0x6d9b44: 0xae550010  sw          $s5, 0x10($s2)
    ctx->pc = 0x6d9b44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 21));
    // 0x6d9b48: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9B48u;
    SET_GPR_U32(ctx, 31, 0x6D9B50u);
    ctx->pc = 0x6D9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9B48u;
    // 0x6d9b4c: 0xafb601f8  sw          $s6, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9B48u, 0x6D9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9B50u;
label_6d9b50:
    // 0x6d9b50: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x6d9b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6d9b54: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x6d9b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6d9b58: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x6d9b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6d9b5c: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x6d9b5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6d9b60: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x6d9b60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6d9b64: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x6d9b64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6d9b68: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x6d9b68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6d9b6c: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x6d9b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6d9b70: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9B70u;
        // 0x6d9b74: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9B78u;
}

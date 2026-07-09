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

// Function: sub_00294658
// Address: 0x294658 - 0x294ae0
void sub_00294658_0x294658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294658_0x294658");
#endif

    ctx->pc = 0x294658u;

    // 0x294658: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x294658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x29465c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29465cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x294660: 0x8c445f84  lw          $a0, 0x5F84($v0)
    ctx->pc = 0x294660u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885F84u));
    // 0x294664: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x294664u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x294668: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x294668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x29466c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x29466cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x294670: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x294670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x294674: 0x2485012c  addiu       $a1, $a0, 0x12C
    ctx->pc = 0x294674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
    // 0x294678: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x294678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x29467c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x29467cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x294680: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x294680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x294684: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x294684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x294688: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x294688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x29468c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x29468cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x294690: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x294690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x294694: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x294694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x294698: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x294698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x29469c: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x29469cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2946a0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2946a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2946a4: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x2946a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2946a8: 0x7fbe0000  sq          $fp, 0x0($sp)
    ctx->pc = 0x2946a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 30));
    // 0x2946ac: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x2946acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2946b0: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x2946b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2946b4: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x2946b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2946b8: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2946b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2946bc: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x2946bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2946c0: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x2946c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2946c4: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x2946c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2946c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2946c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2946cc: 0x2413000d  addiu       $s3, $zero, 0xD
    ctx->pc = 0x2946ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2946d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2946d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2946d4: 0x2414000e  addiu       $s4, $zero, 0xE
    ctx->pc = 0x2946d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2946d8: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x2946d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2946dc: 0x2415000f  addiu       $s5, $zero, 0xF
    ctx->pc = 0x2946dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2946e0: 0x24160010  addiu       $s6, $zero, 0x10
    ctx->pc = 0x2946e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2946e4: 0x24170011  addiu       $s7, $zero, 0x11
    ctx->pc = 0x2946e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2946e8: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2946e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2946ec: 0x24180012  addiu       $t8, $zero, 0x12
    ctx->pc = 0x2946ecu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2946f0: 0x24190013  addiu       $t9, $zero, 0x13
    ctx->pc = 0x2946f0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2946f4: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x2946f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2946f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2946f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2946fc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2946fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294700: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294704: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294704u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294708: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29470c: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x29470cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294710: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x294714: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294718: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29471c: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x29471cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x294720: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294720u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294724: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294728: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x29472c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x29472cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294730: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294734: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294738: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294738u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x29473c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x29473cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294740: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294744: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x294744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294748: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x294748u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x29474c: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x29474cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294754: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x294754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294758: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x29475c: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x29475cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294760: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294764: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x294764u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294768: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x29476c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x29476cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294770: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294774: 0xa4490000  sh          $t1, 0x0($v0)
    ctx->pc = 0x294774u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x294778: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294778u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29477c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29477cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294780: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x294784: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x294784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294788: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29478c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294790: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294790u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294794: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x294794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294798: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x29479c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29479cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2947a0: 0xa46a0000  sh          $t2, 0x0($v1)
    ctx->pc = 0x2947a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x2947a4: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2947a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2947a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2947a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2947ac: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2947acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2947b0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2947b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x2947b4: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2947b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2947b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2947b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2947bc: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x2947bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x2947c0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2947c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2947c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2947c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2947c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2947c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2947cc: 0xa44b0000  sh          $t3, 0x0($v0)
    ctx->pc = 0x2947ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x2947d0: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2947d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2947d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2947d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2947d8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2947d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2947dc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2947dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2947e0: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2947e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2947e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2947e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2947e8: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x2947e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x2947ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2947ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2947f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2947f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2947f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2947f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2947f8: 0xa46c0000  sh          $t4, 0x0($v1)
    ctx->pc = 0x2947f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x2947fc: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2947fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294800: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294804: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x294804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294808: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x29480c: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x29480cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294810: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294814: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x294814u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294818: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x29481c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x29481cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294820: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294824: 0xa44d0000  sh          $t5, 0x0($v0)
    ctx->pc = 0x294824u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x294828: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294828u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29482c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29482cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294830: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x294834: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x294834u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294838: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294838u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29483c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29483cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294840: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294840u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294844: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x294844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294848: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x29484c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294850: 0xa46e0000  sh          $t6, 0x0($v1)
    ctx->pc = 0x294850u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x294854: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294854u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294858: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29485c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x29485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294860: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294864: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294864u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294868: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29486c: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x29486cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294870: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x294874: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294878: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29487c: 0xa44f0000  sh          $t7, 0x0($v0)
    ctx->pc = 0x29487cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x294880: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294880u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294884: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294888: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x29488c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x29488cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294890: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294890u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294894: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294898: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294898u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x29489c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x29489cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2948a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2948a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2948a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2948a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2948a8: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x2948a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x2948ac: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2948acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2948b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2948b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2948b4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2948b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2948b8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2948b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x2948bc: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2948bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2948c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2948c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2948c4: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x2948c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x2948c8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2948c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2948cc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2948ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2948d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2948d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2948d4: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x2948d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x2948d8: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2948d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2948dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2948dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2948e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2948e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2948e4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2948e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2948e8: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2948e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2948ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2948ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2948f0: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x2948f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x2948f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2948f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2948f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2948f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2948fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2948fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294900: 0xa4720000  sh          $s2, 0x0($v1)
    ctx->pc = 0x294900u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x294904: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294904u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294908: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29490c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x29490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294910: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294914: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294914u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294918: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29491c: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x29491cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294920: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x294924: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294928: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29492c: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x29492cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x294930: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294930u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294934: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294938: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x29493c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x29493cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294940: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294940u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294944: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294948: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294948u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x29494c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x29494cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294950: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294954: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x294954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294958: 0xa4740000  sh          $s4, 0x0($v1)
    ctx->pc = 0x294958u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x29495c: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x29495cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294960: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294964: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x294964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294968: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x29496c: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x29496cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294970: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294974: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x294974u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294978: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x29497c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x29497cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294980: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294984: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x294984u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x294988: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294988u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29498c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29498cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294990: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x294994: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x294994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294998: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294998u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x29499c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2949a0: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x2949a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x2949a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2949a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2949a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2949a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2949ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2949acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2949b0: 0xa4760000  sh          $s6, 0x0($v1)
    ctx->pc = 0x2949b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x2949b4: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2949b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2949b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2949b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2949bc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2949bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2949c0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2949c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x2949c4: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2949c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2949c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2949c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2949cc: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x2949ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x2949d0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2949d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2949d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2949d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2949d8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2949d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2949dc: 0xa4570000  sh          $s7, 0x0($v0)
    ctx->pc = 0x2949dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 23));
    // 0x2949e0: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x2949e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2949e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2949e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2949e8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2949e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2949ec: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2949ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2949f0: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x2949f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x2949f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2949f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2949f8: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x2949f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x2949fc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2949fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294a00: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294a04: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x294a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294a08: 0xa4780000  sh          $t8, 0x0($v1)
    ctx->pc = 0x294a08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 24));
    // 0x294a0c: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294a14: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x294a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294a18: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294a18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294a1c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x294a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x294a20: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294a20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a24: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x294a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x294a28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294a2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x294a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x294a30: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x294a30u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294a34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x294a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x294a38: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x294a3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x294a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x294a40: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294a44: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x294a44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x294a48: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294a4c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x294a4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x294a50: 0xa4590000  sh          $t9, 0x0($v0)
    ctx->pc = 0x294a50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 25));
    // 0x294a54: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x294a54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x294a58: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294a58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294a60: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x294a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x294a64: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x294a64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x294a68: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294a68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294a70: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294a70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294a74: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x294a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x294a78: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294a7c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x294a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x294a80: 0xa47e0000  sh          $fp, 0x0($v1)
    ctx->pc = 0x294a80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 30));
    // 0x294a84: 0x7bbe0000  lq          $fp, 0x0($sp)
    ctx->pc = 0x294a84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x294a88: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294a88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294a90: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x294a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x294a94: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294a94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294a98: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294a98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294a9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294aa0: 0xa4830384  sh          $v1, 0x384($a0)
    ctx->pc = 0x294aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294aa4: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x294aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x294aa8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294aac: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x294aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x294ab0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x294ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294ab4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x294ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x294ab8: 0x94830384  lhu         $v1, 0x384($a0)
    ctx->pc = 0x294ab8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294abc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294ac0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x294ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x294ac4: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x294ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x294ac8: 0x94820384  lhu         $v0, 0x384($a0)
    ctx->pc = 0x294ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 900)));
    // 0x294acc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294ad0: 0xa4820384  sh          $v0, 0x384($a0)
    ctx->pc = 0x294ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x294AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294AD4u;
        // 0x294ad8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294ADCu;
    // 0x294adc: 0x0  nop
    ctx->pc = 0x294adcu;
    // NOP
}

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

// Function: FUN_00780380
// Address: 0x780380 - 0x780938
void FUN_00780380_0x780380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00780380_0x780380");
#endif

    switch (ctx->pc) {
        case 0x780438u: goto label_780438;
        case 0x780510u: goto label_780510;
        case 0x7805a0u: goto label_7805a0;
        case 0x7805c0u: goto label_7805c0;
        case 0x780634u: goto label_780634;
        case 0x780654u: goto label_780654;
        case 0x78067cu: goto label_78067c;
        case 0x780740u: goto label_780740;
        case 0x780754u: goto label_780754;
        case 0x780830u: goto label_780830;
        case 0x780840u: goto label_780840;
        default: break;
    }

    ctx->pc = 0x780380u;

    // 0x780380: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x780380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x780384: 0x61602  srl         $v0, $a2, 24
    ctx->pc = 0x780384u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
    // 0x780388: 0x71e02  srl         $v1, $a3, 24
    ctx->pc = 0x780388u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 24));
    // 0x78038c: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x78038cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x780390: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x780390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x780394: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x780394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x780398: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x780398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x78039c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x78039cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x7803a0: 0x30c2ff00  andi        $v0, $a2, 0xFF00
    ctx->pc = 0x7803a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x7803a4: 0xe91824  and         $v1, $a3, $t1
    ctx->pc = 0x7803a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x7803a8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7803a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7803ac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7803acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7803b0: 0x30e7ff00  andi        $a3, $a3, 0xFF00
    ctx->pc = 0x7803b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65280);
    // 0x7803b4: 0xc93024  and         $a2, $a2, $t1
    ctx->pc = 0x7803b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x7803b8: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x7803b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x7803bc: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x7803bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x7803c0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7803c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7803c4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7803c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7803c8: 0x2f202  srl         $fp, $v0, 8
    ctx->pc = 0x7803c8u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x7803cc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7803ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7803d0: 0x6b402  srl         $s6, $a2, 16
    ctx->pc = 0x7803d0u;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x7803d4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7803d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7803d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7803d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7803dc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7803dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7803e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7803e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7803e4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7803e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7803e8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7803e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7803ec: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7803ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7803f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7803f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7803f4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x7803f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x7803f8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7803f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7803fc: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x7803fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x780400: 0xafbe0014  sw          $fp, 0x14($sp)
    ctx->pc = 0x780400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 30));
    // 0x780404: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x780404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x780408: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x780408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x78040c: 0x164000ac  bnez        $s2, . + 4 + (0xAC << 2)
    ctx->pc = 0x78040Cu;
    {
        const bool branch_taken_0x78040c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x780410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78040Cu;
        // 0x780410: 0xafa7002c  sw          $a3, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78040c) {
            ctx->pc = 0x7806C0u;
            goto label_7806c0;
        }
    }
    ctx->pc = 0x780414u;
    // 0x780414: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x780414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x780418: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x780418u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78041c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x78041cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780420: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x780420u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780424: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x780424u;
    {
        const bool branch_taken_0x780424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780424u;
        // 0x780428: 0x135880  sll         $t3, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780424) {
            ctx->pc = 0x7804F4u;
            goto label_7804f4;
        }
    }
    ctx->pc = 0x78042Cu;
    // 0x78042c: 0x3c0d00ff  lui         $t5, 0xFF
    ctx->pc = 0x78042cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)255 << 16));
    // 0x780430: 0x3c0cff00  lui         $t4, 0xFF00
    ctx->pc = 0x780430u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65280 << 16));
    // 0x780434: 0x0  nop
    ctx->pc = 0x780434u;
    // NOP
label_780438:
    // 0x780438: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x780438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78043c: 0x92290000  lbu         $t1, 0x0($s1)
    ctx->pc = 0x78043cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x780440: 0x92280001  lbu         $t0, 0x1($s1)
    ctx->pc = 0x780440u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x780444: 0x4c2024  and         $a0, $v0, $t4
    ctx->pc = 0x780444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x780448: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x780448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x78044c: 0x2523000f  addiu       $v1, $t1, 0xF
    ctx->pc = 0x78044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 15));
    // 0x780450: 0x310500ff  andi        $a1, $t0, 0xFF
    ctx->pc = 0x780450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x780454: 0x23c02  srl         $a3, $v0, 16
    ctx->pc = 0x780454u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x780458: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x780458u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x78045c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x78045Cu;
    {
        const bool branch_taken_0x78045c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x780460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78045Cu;
        // 0x780460: 0x42602  srl         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78045c) {
            ctx->pc = 0x780490u;
            goto label_780490;
        }
    }
    ctx->pc = 0x780464u;
    // 0x780464: 0x24e2000f  addiu       $v0, $a3, 0xF
    ctx->pc = 0x780464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x780468: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x780468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x78046c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78046Cu;
    {
        const bool branch_taken_0x78046c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78046Cu;
        // 0x780470: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78046c) {
            ctx->pc = 0x780490u;
            goto label_780490;
        }
    }
    ctx->pc = 0x780474u;
    // 0x780474: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x780474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x780478: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x780478u;
    {
        const bool branch_taken_0x780478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780478) {
            ctx->pc = 0x78047Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780478u;
            // 0x78047c: 0x312300ff  andi        $v1, $t1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x780498u;
            goto label_780498;
        }
    }
    ctx->pc = 0x780480u;
    // 0x780480: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x780480u;
    {
        const bool branch_taken_0x780480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x780484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780480u;
        // 0x780484: 0x2c3102b  sltu        $v0, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x780480) {
            ctx->pc = 0x7804D4u;
            goto label_7804d4;
        }
    }
    ctx->pc = 0x780488u;
    // 0x780488: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x780488u;
    {
        const bool branch_taken_0x780488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780488u;
        // 0x78048c: 0xa2b00b  movn        $s6, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780488) {
            ctx->pc = 0x7804D4u;
            goto label_7804d4;
        }
    }
    ctx->pc = 0x780490u;
label_780490:
    // 0x780490: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x780490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x780494: 0x310500ff  andi        $a1, $t0, 0xFF
    ctx->pc = 0x780494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_780498:
    // 0x780498: 0x2462fff1  addiu       $v0, $v1, -0xF
    ctx->pc = 0x780498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x78049c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x78049cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7804a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7804A0u;
    {
        const bool branch_taken_0x7804a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7804A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7804A0u;
        // 0x7804a4: 0x30e600ff  andi        $a2, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7804a0) {
            ctx->pc = 0x7804D4u;
            goto label_7804d4;
        }
    }
    ctx->pc = 0x7804A8u;
    // 0x7804a8: 0x24c2fff1  addiu       $v0, $a2, -0xF
    ctx->pc = 0x7804a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967281));
    // 0x7804ac: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7804acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7804b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7804B0u;
    {
        const bool branch_taken_0x7804b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7804B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7804B0u;
        // 0x7804b4: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7804b0) {
            ctx->pc = 0x7804D4u;
            goto label_7804d4;
        }
    }
    ctx->pc = 0x7804B8u;
    // 0x7804b8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7804B8u;
    {
        const bool branch_taken_0x7804b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7804b8) {
            ctx->pc = 0x7804BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7804B8u;
            // 0x7804bc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7804D8u;
            goto label_7804d8;
        }
    }
    ctx->pc = 0x7804C0u;
    // 0x7804c0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7804C0u;
    {
        const bool branch_taken_0x7804c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7804C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7804C0u;
        // 0x7804c4: 0x661021  addu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7804c0) {
            ctx->pc = 0x7804D4u;
            goto label_7804d4;
        }
    }
    ctx->pc = 0x7804C8u;
    // 0x7804c8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x7804c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7804cc: 0x2a2182a  slt         $v1, $s5, $v0
    ctx->pc = 0x7804ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7804d0: 0x43a80b  movn        $s5, $v0, $v1
    ctx->pc = 0x7804d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_7804d4:
    // 0x7804d4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x7804d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_7804d8:
    // 0x7804d8: 0x153102b  sltu        $v0, $t2, $s3
    ctx->pc = 0x7804d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7804dc: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x7804DCu;
    {
        const bool branch_taken_0x7804dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7804E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7804DCu;
        // 0x7804e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7804dc) {
            ctx->pc = 0x780438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780438;
        }
    }
    ctx->pc = 0x7804E4u;
    // 0x7804e4: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x7804e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x7804e8: 0xa3a70002  sb          $a3, 0x2($sp)
    ctx->pc = 0x7804e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x7804ec: 0xa3a80001  sb          $t0, 0x1($sp)
    ctx->pc = 0x7804ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x7804f0: 0xa3a90000  sb          $t1, 0x0($sp)
    ctx->pc = 0x7804f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 9));
label_7804f4:
    // 0x7804f4: 0x22b8823  subu        $s1, $s1, $t3
    ctx->pc = 0x7804f4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 11)));
    // 0x7804f8: 0x12600102  beqz        $s3, . + 4 + (0x102 << 2)
    ctx->pc = 0x7804F8u;
    {
        const bool branch_taken_0x7804f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7804FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7804F8u;
        // 0x7804fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7804f8) {
            ctx->pc = 0x780904u;
            goto label_780904;
        }
    }
    ctx->pc = 0x780500u;
    // 0x780500: 0x3c1e00ff  lui         $fp, 0xFF
    ctx->pc = 0x780500u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    // 0x780504: 0x3c17ff00  lui         $s7, 0xFF00
    ctx->pc = 0x780504u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65280 << 16));
    // 0x780508: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x780508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x78050c: 0x0  nop
    ctx->pc = 0x78050cu;
    // NOP
label_780510:
    // 0x780510: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x780510u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x780514: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x780514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x780518: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x780518u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x78051c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x78051cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x780520: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x780520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x780524: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x780524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x780528: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x780528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78052c: 0x572024  and         $a0, $v0, $s7
    ctx->pc = 0x78052cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x780530: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x780530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x780534: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x780534u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x780538: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x780538u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x78053c: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x78053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x780540: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x780540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x780544: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x780544u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x780548: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x780548u;
    {
        const bool branch_taken_0x780548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780548u;
        // 0x78054c: 0xa3a40003  sb          $a0, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780548) {
            ctx->pc = 0x7805D0u;
            goto label_7805d0;
        }
    }
    ctx->pc = 0x780550u;
    // 0x780550: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x780550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x780554: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x780554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x780558: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x780558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x78055c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x78055Cu;
    {
        const bool branch_taken_0x78055c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78055Cu;
        // 0x780560: 0x2ca20021  sltiu       $v0, $a1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78055c) {
            ctx->pc = 0x7805D0u;
            goto label_7805d0;
        }
    }
    ctx->pc = 0x780564u;
    // 0x780564: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x780564u;
    {
        const bool branch_taken_0x780564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780564u;
        // 0x780568: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780564) {
            ctx->pc = 0x7805D4u;
            goto label_7805d4;
        }
    }
    ctx->pc = 0x78056Cu;
    // 0x78056c: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x78056cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x780570: 0x0  nop
    ctx->pc = 0x780570u;
    // NOP
    // 0x780574: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x780574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x780578: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x780578u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78057c: 0x0  nop
    ctx->pc = 0x78057cu;
    // NOP
    // 0x780580: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x780580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780584: 0xc7ac000c  lwc1        $f12, 0xC($sp)
    ctx->pc = 0x780584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x780588: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x780588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x78058c: 0x0  nop
    ctx->pc = 0x78058cu;
    // NOP
    // 0x780590: 0x0  nop
    ctx->pc = 0x780590u;
    // NOP
    // 0x780594: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x780594u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x780598: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x780598u;
    SET_GPR_U32(ctx, 31, 0x7805A0u);
    ctx->pc = 0x78059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780598u;
    // 0x78059c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x780598u, 0x7805A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7805A0u;
label_7805a0:
    // 0x7805a0: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x7805a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7805a4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7805a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7805a8: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x7805a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7805ac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7805acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7805b0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7805b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x7805b4: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x7805b4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x7805b8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7805B8u;
    SET_GPR_U32(ctx, 31, 0x7805C0u);
    ctx->pc = 0x7805BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7805B8u;
    // 0x7805bc: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7805B8u, 0x7805C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7805C0u;
label_7805c0:
    // 0x7805c0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x7805c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7805c4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7805c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7805c8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7805C8u;
    {
        const bool branch_taken_0x7805c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7805CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7805C8u;
        // 0x7805cc: 0x2c440100  sltiu       $a0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7805c8) {
            ctx->pc = 0x780660u;
            goto label_780660;
        }
    }
    ctx->pc = 0x7805D0u;
label_7805d0:
    // 0x7805d0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7805d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7805d4:
    // 0x7805d4: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x7805d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x7805d8: 0x2462fff1  addiu       $v0, $v1, -0xF
    ctx->pc = 0x7805d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x7805dc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7805dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7805e0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7805E0u;
    {
        const bool branch_taken_0x7805e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7805E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7805E0u;
        // 0x7805e4: 0x93a50002  lbu         $a1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7805e0) {
            ctx->pc = 0x7806A8u;
            goto label_7806a8;
        }
    }
    ctx->pc = 0x7805E8u;
    // 0x7805e8: 0x24a2fff1  addiu       $v0, $a1, -0xF
    ctx->pc = 0x7805e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967281));
    // 0x7805ec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7805ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7805f0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7805F0u;
    {
        const bool branch_taken_0x7805f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7805F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7805F0u;
        // 0x7805f4: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7805f0) {
            ctx->pc = 0x7806A8u;
            goto label_7806a8;
        }
    }
    ctx->pc = 0x7805F8u;
    // 0x7805f8: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x7805F8u;
    {
        const bool branch_taken_0x7805f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7805f8) {
            ctx->pc = 0x7805FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7805F8u;
            // 0x7805fc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7806ACu;
            goto label_7806ac;
        }
    }
    ctx->pc = 0x780600u;
    // 0x780600: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x780600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x780604: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x780604u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x780608: 0x0  nop
    ctx->pc = 0x780608u;
    // NOP
    // 0x78060c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78060cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780610: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x780610u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x780614: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x780614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x780618: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x780618u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x78061c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x78061cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x780620: 0x0  nop
    ctx->pc = 0x780620u;
    // NOP
    // 0x780624: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x780624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x780628: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x780628u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x78062c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x78062Cu;
    SET_GPR_U32(ctx, 31, 0x780634u);
    ctx->pc = 0x780630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78062Cu;
    // 0x780630: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x78062Cu, 0x780634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780634u;
label_780634:
    // 0x780634: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x780634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x780638: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x780638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x78063c: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x78063cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x780640: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x780640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780644: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x780644u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x780648: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x780648u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x78064c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x78064Cu;
    SET_GPR_U32(ctx, 31, 0x780654u);
    ctx->pc = 0x780650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78064Cu;
    // 0x780650: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x78064Cu, 0x780654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780654u;
label_780654:
    // 0x780654: 0xc7ac002c  lwc1        $f12, 0x2C($sp)
    ctx->pc = 0x780654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x780658: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x780658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x78065c: 0x2c440100  sltiu       $a0, $v0, 0x100
    ctx->pc = 0x78065cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_780660:
    // 0x780660: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x780660u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780664: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x780664u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x780668: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x780668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x78066c: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x78066cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x780670: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x780670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x780674: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x780674u;
    SET_GPR_U32(ctx, 31, 0x78067Cu);
    ctx->pc = 0x780678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780674u;
    // 0x780678: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x780674u, 0x78067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78067Cu;
label_78067c:
    // 0x78067c: 0x2c440100  sltiu       $a0, $v0, 0x100
    ctx->pc = 0x78067cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x780680: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x780680u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780684: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x780684u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x780688: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x780688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x78068c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x78068cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x780690: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x780690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x780694: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x780694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x780698: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x780698u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x78069c: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x78069cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x7806a0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7806a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x7806a4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x7806a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_7806a8:
    // 0x7806a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7806a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7806ac:
    // 0x7806ac: 0x293102b  sltu        $v0, $s4, $s3
    ctx->pc = 0x7806acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7806b0: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x7806B0u;
    {
        const bool branch_taken_0x7806b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7806B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806B0u;
        // 0x7806b4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806b0) {
            ctx->pc = 0x780510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780510;
        }
    }
    ctx->pc = 0x7806B8u;
    // 0x7806b8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x7806B8u;
    {
        const bool branch_taken_0x7806b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7806BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806B8u;
        // 0x7806bc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806b8) {
            ctx->pc = 0x780908u;
            goto label_780908;
        }
    }
    ctx->pc = 0x7806C0u;
label_7806c0:
    // 0x7806c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7806c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7806c4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7806C4u;
    {
        const bool branch_taken_0x7806c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7806C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806C4u;
        // 0x7806c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806c4) {
            ctx->pc = 0x7806DCu;
            goto label_7806dc;
        }
    }
    ctx->pc = 0x7806CCu;
    // 0x7806cc: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7806CCu;
    {
        const bool branch_taken_0x7806cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7806D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806CCu;
        // 0x7806d0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806cc) {
            ctx->pc = 0x7806F8u;
            goto label_7806f8;
        }
    }
    ctx->pc = 0x7806D4u;
    // 0x7806d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7806D4u;
    {
        const bool branch_taken_0x7806d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7806D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806D4u;
        // 0x7806d8: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806d4) {
            ctx->pc = 0x780714u;
            goto label_780714;
        }
    }
    ctx->pc = 0x7806DCu;
label_7806dc:
    // 0x7806dc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x7806dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7806e0: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x7806e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7806e4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7806e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7806e8: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x7806e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7806ec: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x7806ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x7806f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7806F0u;
    {
        const bool branch_taken_0x7806f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7806F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7806F0u;
        // 0x7806f4: 0xafa60034  sw          $a2, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7806f0) {
            ctx->pc = 0x780724u;
            goto label_780724;
        }
    }
    ctx->pc = 0x7806F8u;
label_7806f8:
    // 0x7806f8: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x7806f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x7806fc: 0x240300ef  addiu       $v1, $zero, 0xEF
    ctx->pc = 0x7806fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x780700: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x780700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x780704: 0x241700cf  addiu       $s7, $zero, 0xCF
    ctx->pc = 0x780704u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x780708: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x780708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x78070c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78070Cu;
    {
        const bool branch_taken_0x78070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x780710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78070Cu;
        // 0x780710: 0xafa30034  sw          $v1, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78070c) {
            ctx->pc = 0x780724u;
            goto label_780724;
        }
    }
    ctx->pc = 0x780714u;
label_780714:
    // 0x780714: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x780714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x780718: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x780718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x78071c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x78071cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x780720: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x780720u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_780724:
    // 0x780724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x780724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780728: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x780728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x78072c: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x78072Cu;
    {
        const bool branch_taken_0x78072c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78072c) {
            ctx->pc = 0x780730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78072Cu;
            // 0x780730: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780810u;
            goto label_780810;
        }
    }
    ctx->pc = 0x780734u;
    // 0x780734: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x780734u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x780738: 0x3c14ff00  lui         $s4, 0xFF00
    ctx->pc = 0x780738u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65280 << 16));
    // 0x78073c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x78073cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_780740:
    // 0x780740: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x780740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x780744: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x780744u;
    {
        const bool branch_taken_0x780744 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x780748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780744u;
        // 0x780748: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780744) {
            ctx->pc = 0x78075Cu;
            goto label_78075c;
        }
    }
    ctx->pc = 0x78074Cu;
    // 0x78074c: 0xc1dfa92  jal         func_77EA48
    ctx->pc = 0x78074Cu;
    SET_GPR_U32(ctx, 31, 0x780754u);
    ctx->pc = 0x780750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78074Cu;
    // 0x780750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EA48u, 0x78074Cu, 0x780754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780754u;
label_780754:
    // 0x780754: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x780754u;
    {
        const bool branch_taken_0x780754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x780758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780754u;
        // 0x780758: 0x26080  sll         $t4, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780754) {
            ctx->pc = 0x780760u;
            goto label_780760;
        }
    }
    ctx->pc = 0x78075Cu;
label_78075c:
    // 0x78075c: 0x26080  sll         $t4, $v0, 2
    ctx->pc = 0x78075cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_780760:
    // 0x780760: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x780760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x780764: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x780764u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x780768: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x780768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78076c: 0x8d850000  lw          $a1, 0x0($t4)
    ctx->pc = 0x78076cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x780770: 0x2f0682b  sltu        $t5, $s7, $s0
    ctx->pc = 0x780770u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x780774: 0x91840000  lbu         $a0, 0x0($t4)
    ctx->pc = 0x780774u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x780778: 0x91830001  lbu         $v1, 0x1($t4)
    ctx->pc = 0x780778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x78077c: 0xb51024  and         $v0, $a1, $s5
    ctx->pc = 0x78077cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x780780: 0xa3a40004  sb          $a0, 0x4($sp)
    ctx->pc = 0x780780u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x780784: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x780784u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x780788: 0xa3a30005  sb          $v1, 0x5($sp)
    ctx->pc = 0x780788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x78078c: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x78078cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x780790: 0xa3a20006  sb          $v0, 0x6($sp)
    ctx->pc = 0x780790u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x780794: 0x52e02  srl         $a1, $a1, 24
    ctx->pc = 0x780794u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x780798: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x780798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x78079c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x78079cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7807a0: 0x93a40006  lbu         $a0, 0x6($sp)
    ctx->pc = 0x7807a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x7807a4: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x7807a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7807a8: 0xa3a50007  sb          $a1, 0x7($sp)
    ctx->pc = 0x7807a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x7807ac: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7807acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7807b0: 0x9e2018  mult        $a0, $a0, $fp
    ctx->pc = 0x7807b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7807b4: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x7807b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7807b8: 0x319c2  srl         $v1, $v1, 7
    ctx->pc = 0x7807b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x7807bc: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7807bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7807c0: 0x2c650100  sltiu       $a1, $v1, 0x100
    ctx->pc = 0x7807c0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7807c4: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x7807c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x7807c8: 0x421c2  srl         $a0, $a0, 7
    ctx->pc = 0x7807c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x7807cc: 0x265180a  movz        $v1, $s3, $a1
    ctx->pc = 0x7807ccu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
    // 0x7807d0: 0x2c460100  sltiu       $a2, $v0, 0x100
    ctx->pc = 0x7807d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7807d4: 0x2c850100  sltiu       $a1, $a0, 0x100
    ctx->pc = 0x7807d4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7807d8: 0x266100a  movz        $v0, $s3, $a2
    ctx->pc = 0x7807d8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x7807dc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x7807dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x7807e0: 0x265200a  movz        $a0, $s3, $a1
    ctx->pc = 0x7807e0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 19));
    // 0x7807e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7807e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7807e8: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x7807e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x7807ec: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7807ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7807f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7807f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7807f4: 0x952024  and         $a0, $a0, $s5
    ctx->pc = 0x7807f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 21));
    // 0x7807f8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7807f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7807fc: 0xf43824  and         $a3, $a3, $s4
    ctx->pc = 0x7807fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
    // 0x780800: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x780800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x780804: 0x11a0ffce  beqz        $t5, . + 4 + (-0x32 << 2)
    ctx->pc = 0x780804u;
    {
        const bool branch_taken_0x780804 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x780808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780804u;
        // 0x780808: 0xad820000  sw          $v0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780804) {
            ctx->pc = 0x780740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780740;
        }
    }
    ctx->pc = 0x78080Cu;
    // 0x78080c: 0x8fb00030  lw          $s0, 0x30($sp)
    ctx->pc = 0x78080cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_780810:
    // 0x780810: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x780810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x780814: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x780814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x780818: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x780818u;
    {
        const bool branch_taken_0x780818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780818) {
            ctx->pc = 0x78081Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780818u;
            // 0x78081c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780908u;
            goto label_780908;
        }
    }
    ctx->pc = 0x780820u;
    // 0x780820: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x780820u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x780824: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x780824u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x780828: 0x3c14ff00  lui         $s4, 0xFF00
    ctx->pc = 0x780828u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65280 << 16));
    // 0x78082c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x78082cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_780830:
    // 0x780830: 0x16560005  bne         $s2, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x780830u;
    {
        const bool branch_taken_0x780830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x780834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780830u;
        // 0x780834: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780830) {
            ctx->pc = 0x780848u;
            goto label_780848;
        }
    }
    ctx->pc = 0x780838u;
    // 0x780838: 0xc1dfa92  jal         func_77EA48
    ctx->pc = 0x780838u;
    SET_GPR_U32(ctx, 31, 0x780840u);
    ctx->pc = 0x78083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780838u;
    // 0x78083c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EA48u, 0x780838u, 0x780840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780840u;
label_780840:
    // 0x780840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x780840u;
    {
        const bool branch_taken_0x780840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x780844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780840u;
        // 0x780844: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780840) {
            ctx->pc = 0x78084Cu;
            goto label_78084c;
        }
    }
    ctx->pc = 0x780848u;
label_780848:
    // 0x780848: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x780848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_78084c:
    // 0x78084c: 0x26080  sll         $t4, $v0, 2
    ctx->pc = 0x78084cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x780850: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x780850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x780854: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x780854u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x780858: 0xb0682b  sltu        $t5, $a1, $s0
    ctx->pc = 0x780858u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x78085c: 0x91830001  lbu         $v1, 0x1($t4)
    ctx->pc = 0x78085cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x780860: 0x8d850000  lw          $a1, 0x0($t4)
    ctx->pc = 0x780860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x780864: 0x91840000  lbu         $a0, 0x0($t4)
    ctx->pc = 0x780864u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x780868: 0xb51024  and         $v0, $a1, $s5
    ctx->pc = 0x780868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x78086c: 0xa3a30005  sb          $v1, 0x5($sp)
    ctx->pc = 0x78086cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x780870: 0xa3a40004  sb          $a0, 0x4($sp)
    ctx->pc = 0x780870u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x780874: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x780874u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x780878: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x780878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78087c: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x78087cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x780880: 0xa3a20006  sb          $v0, 0x6($sp)
    ctx->pc = 0x780880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x780884: 0x52e02  srl         $a1, $a1, 24
    ctx->pc = 0x780884u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x780888: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x780888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x78088c: 0xa3a50007  sb          $a1, 0x7($sp)
    ctx->pc = 0x78088cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x780890: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x780890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x780894: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x780894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x780898: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x780898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x78089c: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x78089cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7808a0: 0x93a40006  lbu         $a0, 0x6($sp)
    ctx->pc = 0x7808a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x7808a4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7808a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7808a8: 0x319c2  srl         $v1, $v1, 7
    ctx->pc = 0x7808a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x7808ac: 0x93a70007  lbu         $a3, 0x7($sp)
    ctx->pc = 0x7808acu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x7808b0: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x7808b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7808b4: 0x2c650100  sltiu       $a1, $v1, 0x100
    ctx->pc = 0x7808b4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7808b8: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7808b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7808bc: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x7808bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x7808c0: 0x265180a  movz        $v1, $s3, $a1
    ctx->pc = 0x7808c0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
    // 0x7808c4: 0x2c460100  sltiu       $a2, $v0, 0x100
    ctx->pc = 0x7808c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7808c8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x7808c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x7808cc: 0x421c2  srl         $a0, $a0, 7
    ctx->pc = 0x7808ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x7808d0: 0x266100a  movz        $v0, $s3, $a2
    ctx->pc = 0x7808d0u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x7808d4: 0x2c850100  sltiu       $a1, $a0, 0x100
    ctx->pc = 0x7808d4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7808d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7808d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7808dc: 0x265200a  movz        $a0, $s3, $a1
    ctx->pc = 0x7808dcu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 19));
    // 0x7808e0: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x7808e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x7808e4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7808e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7808e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7808e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7808ec: 0x952024  and         $a0, $a0, $s5
    ctx->pc = 0x7808ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 21));
    // 0x7808f0: 0xf43824  and         $a3, $a3, $s4
    ctx->pc = 0x7808f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
    // 0x7808f4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7808f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7808f8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7808f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7808fc: 0x11a0ffcc  beqz        $t5, . + 4 + (-0x34 << 2)
    ctx->pc = 0x7808FCu;
    {
        const bool branch_taken_0x7808fc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x780900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7808FCu;
        // 0x780900: 0xad820000  sw          $v0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7808fc) {
            ctx->pc = 0x780830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780830;
        }
    }
    ctx->pc = 0x780904u;
label_780904:
    // 0x780904: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x780904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_780908:
    // 0x780908: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x780908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x78090c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x78090cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x780910: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x780910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x780914: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x780914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x780918: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x780918u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78091c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x78091cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x780920: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x780920u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x780924: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x780924u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x780928: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x780928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78092c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x78092cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x780930: 0x3e00008  jr          $ra
    ctx->pc = 0x780930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780930u;
        // 0x780934: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780938u;
}

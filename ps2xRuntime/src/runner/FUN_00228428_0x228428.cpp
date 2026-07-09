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

// Function: FUN_00228428
// Address: 0x228428 - 0x2286c8
void FUN_00228428_0x228428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00228428_0x228428");
#endif

    switch (ctx->pc) {
        case 0x2284a0u: goto label_2284a0;
        case 0x2284b0u: goto label_2284b0;
        case 0x2284d0u: goto label_2284d0;
        case 0x22855cu: goto label_22855c;
        case 0x228574u: goto label_228574;
        case 0x228590u: goto label_228590;
        case 0x2285f8u: goto label_2285f8;
        case 0x228638u: goto label_228638;
        case 0x228684u: goto label_228684;
        default: break;
    }

    ctx->pc = 0x228428u;

    // 0x228428: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x228428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x22842c: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x22842cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x228430: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x228430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x228434: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x228434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x228438: 0x84140  sll         $t0, $t0, 5
    ctx->pc = 0x228438u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x22843c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22843cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x228440: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x228440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x228444: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x228444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228448: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x228448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22844c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22844cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228450: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x228450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x228454: 0x24a55990  addiu       $a1, $a1, 0x5990
    ctx->pc = 0x228454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22928));
    // 0x228458: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x228458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x22845c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x22845cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x228460: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x228460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x228464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228468: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x228468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x22846c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x22846cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x228470: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x228470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x228474: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x228474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228478: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x228478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x22847c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22847cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228480: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x228480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x228484: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x228484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x228488: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x228488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x22848c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x22848cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x228490: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x228490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x228494: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x228494u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x228498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228498u;
    SET_GPR_U32(ctx, 31, 0x2284A0u);
    ctx->pc = 0x22849Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228498u;
    // 0x22849c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228498u, 0x2284A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2284A0u;
label_2284a0:
    // 0x2284a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2284a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2284a4: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2284A4u;
    {
        const bool branch_taken_0x2284a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2284A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284A4u;
        // 0x2284a8: 0x3c140014  lui         $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2284a4) {
            ctx->pc = 0x228518u;
            goto label_228518;
        }
    }
    ctx->pc = 0x2284ACu;
    // 0x2284ac: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2284acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2284b0:
    // 0x2284b0: 0xa3a00090  sb          $zero, 0x90($sp)
    ctx->pc = 0x2284b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 0));
    // 0x2284b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2284b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2284b8: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x2284b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x2284bc: 0x268559e0  addiu       $a1, $s4, 0x59E0
    ctx->pc = 0x2284bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23008));
    // 0x2284c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2284c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2284c4: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x2284c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2284c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2284C8u;
    SET_GPR_U32(ctx, 31, 0x2284D0u);
    ctx->pc = 0x2284CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2284C8u;
    // 0x2284cc: 0x27a80094  addiu       $t0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2284C8u, 0x2284D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2284D0u;
label_2284d0:
    // 0x2284d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2284d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2284d4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2284D4u;
    {
        const bool branch_taken_0x2284d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2284D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284D4u;
        // 0x2284d8: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2284d4) {
            ctx->pc = 0x228518u;
            goto label_228518;
        }
    }
    ctx->pc = 0x2284DCu;
    // 0x2284dc: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x2284dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2284e0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2284e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2284e4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2284e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2284e8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2284e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2284ec: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2284ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2284f0: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x2284f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2284f4: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x2284f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2284f8: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x2284f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2284fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2284fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228500: 0xa0820006  sb          $v0, 0x6($a0)
    ctx->pc = 0x228500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x228504: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x228504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x228508: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x228508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22850c: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x22850cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x228510: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x228510u;
    {
        const bool branch_taken_0x228510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228510u;
        // 0x228514: 0xa0830005  sb          $v1, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228510) {
            ctx->pc = 0x2284B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2284b0;
        }
    }
    ctx->pc = 0x228518u;
label_228518:
    // 0x228518: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228518u;
    {
        const bool branch_taken_0x228518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228518u;
        // 0x22851c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228518) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228520u;
    // 0x228520: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x228520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x228524: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x228524u;
    {
        const bool branch_taken_0x228524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x228528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228524u;
        // 0x228528: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228524) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x22852Cu;
    // 0x22852c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22852Cu;
    {
        const bool branch_taken_0x22852c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x228530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22852Cu;
        // 0x228530: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22852c) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228534u;
    // 0x228534: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228534u;
    {
        const bool branch_taken_0x228534 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x228538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228534u;
        // 0x228538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228534) {
            ctx->pc = 0x228544u;
            goto label_228544;
        }
    }
    ctx->pc = 0x22853Cu;
label_22853c:
    // 0x22853c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22853cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228544:
    // 0x228544: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228544u;
    {
        const bool branch_taken_0x228544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x228548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228544u;
        // 0x228548: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228544) {
            ctx->pc = 0x228564u;
            goto label_228564;
        }
    }
    ctx->pc = 0x22854Cu;
    // 0x22854c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22854Cu;
    {
        const bool branch_taken_0x22854c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22854Cu;
        // 0x228550: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22854c) {
            ctx->pc = 0x228574u;
            goto label_228574;
        }
    }
    ctx->pc = 0x228554u;
    // 0x228554: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228554u;
    SET_GPR_U32(ctx, 31, 0x22855Cu);
    ctx->pc = 0x228558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228554u;
    // 0x228558: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228554u, 0x22855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22855Cu;
label_22855c:
    // 0x22855c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22855Cu;
    {
        const bool branch_taken_0x22855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22855Cu;
        // 0x228560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22855c) {
            ctx->pc = 0x228574u;
            goto label_228574;
        }
    }
    ctx->pc = 0x228564u;
label_228564:
    // 0x228564: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228564u;
    {
        const bool branch_taken_0x228564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228564) {
            ctx->pc = 0x228574u;
            goto label_228574;
        }
    }
    ctx->pc = 0x22856Cu;
    // 0x22856c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22856Cu;
    SET_GPR_U32(ctx, 31, 0x228574u);
    ctx->pc = 0x228570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22856Cu;
    // 0x228570: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22856Cu, 0x228574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228574u;
label_228574:
    // 0x228574: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x228574u;
    {
        const bool branch_taken_0x228574 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x228578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228574u;
        // 0x228578: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228574) {
            ctx->pc = 0x22862Cu;
            goto label_22862c;
        }
    }
    ctx->pc = 0x22857Cu;
    // 0x22857c: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x22857cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x228580: 0x241703f7  addiu       $s7, $zero, 0x3F7
    ctx->pc = 0x228580u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x228584: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x228584u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x228588: 0x24150015  addiu       $s5, $zero, 0x15
    ctx->pc = 0x228588u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22858c: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x22858cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_228590:
    // 0x228590: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x228590u;
    {
        const bool branch_taken_0x228590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228590u;
        // 0x228594: 0x2491ffff  addiu       $s1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228590) {
            ctx->pc = 0x228620u;
            goto label_228620;
        }
    }
    ctx->pc = 0x228598u;
    // 0x228598: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x228598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x22859c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x22859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2285a0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2285a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2285a4: 0x92182b  sltu        $v1, $a0, $s2
    ctx->pc = 0x2285a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2285a8: 0x904a0005  lbu         $t2, 0x5($v0)
    ctx->pc = 0x2285a8u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2285ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2285ACu;
    {
        const bool branch_taken_0x2285ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2285B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285ACu;
        // 0x2285b0: 0x90490006  lbu         $t1, 0x6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2285ac) {
            ctx->pc = 0x2285D4u;
            goto label_2285d4;
        }
    }
    ctx->pc = 0x2285B4u;
    // 0x2285b4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2285b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2285b8: 0x240803f7  addiu       $t0, $zero, 0x3F7
    ctx->pc = 0x2285b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x2285bc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2285bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2285c0: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2285c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2285c4: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x2285c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2285c8: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x2285c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2285cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2285CCu;
    {
        const bool branch_taken_0x2285cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2285D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285CCu;
        // 0x2285d0: 0x24860001  addiu       $a2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2285cc) {
            ctx->pc = 0x2285E0u;
            goto label_2285e0;
        }
    }
    ctx->pc = 0x2285D4u;
label_2285d4:
    // 0x2285d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2285d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2285d8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2285d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2285dc: 0x240803f1  addiu       $t0, $zero, 0x3F1
    ctx->pc = 0x2285dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_2285e0:
    // 0x2285e0: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x2285e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x2285e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2285e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2285e8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2285e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2285ec: 0x27c55a10  addiu       $a1, $fp, 0x5A10
    ctx->pc = 0x2285ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 23056));
    // 0x2285f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2285F0u;
    SET_GPR_U32(ctx, 31, 0x2285F8u);
    ctx->pc = 0x2285F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2285F0u;
    // 0x2285f4: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2285F0u, 0x2285F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2285F8u;
label_2285f8:
    // 0x2285f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2285f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2285fc: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2285FCu;
    {
        const bool branch_taken_0x2285fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2285fc) {
            ctx->pc = 0x228600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2285FCu;
            // 0x228600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228620u;
            goto label_228620;
        }
    }
    ctx->pc = 0x228604u;
    // 0x228604: 0x52160006  beql        $s0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x228604u;
    {
        const bool branch_taken_0x228604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x228604) {
            ctx->pc = 0x228608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228604u;
            // 0x228608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228620u;
            goto label_228620;
        }
    }
    ctx->pc = 0x22860Cu;
    // 0x22860c: 0x52150004  beql        $s0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x22860Cu;
    {
        const bool branch_taken_0x22860c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        if (branch_taken_0x22860c) {
            ctx->pc = 0x228610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22860Cu;
            // 0x228610: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228620u;
            goto label_228620;
        }
    }
    ctx->pc = 0x228614u;
    // 0x228614: 0x16140003  bne         $s0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x228614u;
    {
        const bool branch_taken_0x228614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x228618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228614u;
        // 0x228618: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228614) {
            ctx->pc = 0x228624u;
            goto label_228624;
        }
    }
    ctx->pc = 0x22861Cu;
    // 0x22861c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22861cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228620:
    // 0x228620: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x228620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_228624:
    // 0x228624: 0x1480ffda  bnez        $a0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x228624u;
    {
        const bool branch_taken_0x228624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x228624) {
            ctx->pc = 0x228590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_228590;
        }
    }
    ctx->pc = 0x22862Cu;
label_22862c:
    // 0x22862c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228630: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x228630u;
    {
        const bool branch_taken_0x228630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x228634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228630u;
        // 0x228634: 0x3c130014  lui         $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228630) {
            ctx->pc = 0x228694u;
            goto label_228694;
        }
    }
    ctx->pc = 0x228638u;
label_228638:
    // 0x228638: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x228638u;
    {
        const bool branch_taken_0x228638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228638u;
        // 0x22863c: 0x2491ffff  addiu       $s1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228638) {
            ctx->pc = 0x228688u;
            goto label_228688;
        }
    }
    ctx->pc = 0x228640u;
    // 0x228640: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x228640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x228644: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x228644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x228648: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x228648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x22864c: 0x92182b  sltu        $v1, $a0, $s2
    ctx->pc = 0x22864cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x228650: 0x90480004  lbu         $t0, 0x4($v0)
    ctx->pc = 0x228650u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x228654: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x228654u;
    {
        const bool branch_taken_0x228654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x228658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228654u;
        // 0x228658: 0x8c490000  lw          $t1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228654) {
            ctx->pc = 0x228670u;
            goto label_228670;
        }
    }
    ctx->pc = 0x22865Cu;
    // 0x22865c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x22865cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x228660: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x228660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x228664: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x228664u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x228668: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x228668u;
    {
        const bool branch_taken_0x228668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228668u;
        // 0x22866c: 0x90460004  lbu         $a2, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228668) {
            ctx->pc = 0x228678u;
            goto label_228678;
        }
    }
    ctx->pc = 0x228670u;
label_228670:
    // 0x228670: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x228670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x228674: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x228674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_228678:
    // 0x228678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22867c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22867Cu;
    SET_GPR_U32(ctx, 31, 0x228684u);
    ctx->pc = 0x228680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22867Cu;
    // 0x228680: 0x26655aa0  addiu       $a1, $s3, 0x5AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22867Cu, 0x228684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228684u;
label_228684:
    // 0x228684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228688:
    // 0x228688: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x228688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22868c: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x22868Cu;
    {
        const bool branch_taken_0x22868c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x22868c) {
            ctx->pc = 0x228638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_228638;
        }
    }
    ctx->pc = 0x228694u;
label_228694:
    // 0x228694: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x228694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x228698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x228698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22869c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x22869cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2286a0: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2286a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2286a4: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x2286a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2286a8: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x2286a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2286ac: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x2286acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2286b0: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x2286b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2286b4: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x2286b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2286b8: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x2286b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2286bc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2286bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2286c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2286C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2286C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2286C0u;
        // 0x2286c4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2286C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2286C8u;
}

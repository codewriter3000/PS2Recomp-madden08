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

// Function: FUN_00191458
// Address: 0x191458 - 0x191678
void FUN_00191458_0x191458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00191458_0x191458");
#endif

    switch (ctx->pc) {
        case 0x1914a0u: goto label_1914a0;
        case 0x1914c0u: goto label_1914c0;
        case 0x1914d4u: goto label_1914d4;
        case 0x19160cu: goto label_19160c;
        case 0x191634u: goto label_191634;
        case 0x191648u: goto label_191648;
        case 0x191650u: goto label_191650;
        case 0x191668u: goto label_191668;
        default: break;
    }

    ctx->pc = 0x191458u;

    // 0x191458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x191458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19145c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x19145cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x191460: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x191460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191464: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x191464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19146c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19146cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191470: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x191470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x191474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x191474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191478: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x191478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19147c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x19147cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191480: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x191480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x191484: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x191484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x191488: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x191488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19148c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19148cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x191490: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x191490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x191494: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x191494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x191498: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x191498u;
    SET_GPR_U32(ctx, 31, 0x1914A0u);
    ctx->pc = 0x19149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191498u;
    // 0x19149c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x191498u, 0x1914A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914A0u;
label_1914a0:
    // 0x1914a0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1914a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1914a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1914a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1914a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1914a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1914ac: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1914acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1914b0: 0x24a54d00  addiu       $a1, $a1, 0x4D00
    ctx->pc = 0x1914b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19712));
    // 0x1914b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1914b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1914B8u;
    SET_GPR_U32(ctx, 31, 0x1914C0u);
    ctx->pc = 0x1914BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914B8u;
    // 0x1914bc: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1914B8u, 0x1914C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914C0u;
label_1914c0:
    // 0x1914c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1914c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1914c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1914c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1914c8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1914c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1914cc: 0xc064384  jal         func_190E10
    ctx->pc = 0x1914CCu;
    SET_GPR_U32(ctx, 31, 0x1914D4u);
    ctx->pc = 0x1914D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914CCu;
    // 0x1914d0: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190E10u, 0x1914CCu, 0x1914D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914D4u;
label_1914d4:
    // 0x1914d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1914d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1914d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1914d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1914dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1914DCu;
    {
        const bool branch_taken_0x1914dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1914E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914DCu;
        // 0x1914e0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914dc) {
            ctx->pc = 0x1914F4u;
            goto label_1914f4;
        }
    }
    ctx->pc = 0x1914E4u;
    // 0x1914e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1914E4u;
    {
        const bool branch_taken_0x1914e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1914E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914E4u;
        // 0x1914e8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914e4) {
            ctx->pc = 0x1914F4u;
            goto label_1914f4;
        }
    }
    ctx->pc = 0x1914ECu;
    // 0x1914ec: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1914ECu;
    {
        const bool branch_taken_0x1914ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1914F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914ECu;
        // 0x1914f0: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914ec) {
            ctx->pc = 0x191550u;
            goto label_191550;
        }
    }
    ctx->pc = 0x1914F4u;
label_1914f4:
    // 0x1914f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1914f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1914f8: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1914f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1914fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1914FCu;
    {
        const bool branch_taken_0x1914fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x191500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914FCu;
        // 0x191500: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914fc) {
            ctx->pc = 0x19150Cu;
            goto label_19150c;
        }
    }
    ctx->pc = 0x191504u;
    // 0x191504: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x191504u;
    {
        const bool branch_taken_0x191504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191504u;
        // 0x191508: 0x24100076  addiu       $s0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191504) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x19150Cu;
label_19150c:
    // 0x19150c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19150Cu;
    {
        const bool branch_taken_0x19150c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x191510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19150Cu;
        // 0x191510: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19150c) {
            ctx->pc = 0x19151Cu;
            goto label_19151c;
        }
    }
    ctx->pc = 0x191514u;
    // 0x191514: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x191514u;
    {
        const bool branch_taken_0x191514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191514u;
        // 0x191518: 0x24100077  addiu       $s0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191514) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x19151Cu;
label_19151c:
    // 0x19151c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x19151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x191520: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191520u;
    {
        const bool branch_taken_0x191520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x191524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191520u;
        // 0x191524: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191520) {
            ctx->pc = 0x191530u;
            goto label_191530;
        }
    }
    ctx->pc = 0x191528u;
    // 0x191528: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x191528u;
    {
        const bool branch_taken_0x191528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191528u;
        // 0x19152c: 0x2410006f  addiu       $s0, $zero, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191528) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x191530u;
label_191530:
    // 0x191530: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191530u;
    {
        const bool branch_taken_0x191530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x191534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191530u;
        // 0x191534: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191530) {
            ctx->pc = 0x191540u;
            goto label_191540;
        }
    }
    ctx->pc = 0x191538u;
    // 0x191538: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x191538u;
    {
        const bool branch_taken_0x191538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191538u;
        // 0x19153c: 0x24100070  addiu       $s0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191538) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x191540u;
label_191540:
    // 0x191540: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x191540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x191544: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x191544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x191548: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x191548u;
    {
        const bool branch_taken_0x191548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191548u;
        // 0x19154c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191548) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x191550u;
label_191550:
    // 0x191550: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x191550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x191554: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x191554u;
    {
        const bool branch_taken_0x191554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191554u;
        // 0x191558: 0x2c620033  sltiu       $v0, $v1, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191554) {
            ctx->pc = 0x1915E4u;
            goto label_1915e4;
        }
    }
    ctx->pc = 0x19155Cu;
    // 0x19155c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19155Cu;
    {
        const bool branch_taken_0x19155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19155Cu;
        // 0x191560: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19155c) {
            ctx->pc = 0x191594u;
            goto label_191594;
        }
    }
    ctx->pc = 0x191564u;
    // 0x191564: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x191564u;
    {
        const bool branch_taken_0x191564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191564u;
        // 0x191568: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191564) {
            ctx->pc = 0x1915DCu;
            goto label_1915dc;
        }
    }
    ctx->pc = 0x19156Cu;
    // 0x19156c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19156Cu;
    {
        const bool branch_taken_0x19156c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19156Cu;
        // 0x191570: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19156c) {
            ctx->pc = 0x191584u;
            goto label_191584;
        }
    }
    ctx->pc = 0x191574u;
    // 0x191574: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x191574u;
    {
        const bool branch_taken_0x191574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191574u;
        // 0x191578: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191574) {
            ctx->pc = 0x1915D4u;
            goto label_1915d4;
        }
    }
    ctx->pc = 0x19157Cu;
    // 0x19157c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x19157Cu;
    {
        const bool branch_taken_0x19157c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19157c) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x191584u;
label_191584:
    // 0x191584: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x191584u;
    {
        const bool branch_taken_0x191584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191584u;
        // 0x191588: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191584) {
            ctx->pc = 0x1915DCu;
            goto label_1915dc;
        }
    }
    ctx->pc = 0x19158Cu;
    // 0x19158c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x19158Cu;
    {
        const bool branch_taken_0x19158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19158c) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x191594u;
label_191594:
    // 0x191594: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x191594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x191598: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x191598u;
    {
        const bool branch_taken_0x191598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191598u;
        // 0x19159c: 0x2c620065  sltiu       $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191598) {
            ctx->pc = 0x1915E4u;
            goto label_1915e4;
        }
    }
    ctx->pc = 0x1915A0u;
    // 0x1915a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1915A0u;
    {
        const bool branch_taken_0x1915a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915A0u;
        // 0x1915a4: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915a0) {
            ctx->pc = 0x1915B8u;
            goto label_1915b8;
        }
    }
    ctx->pc = 0x1915A8u;
    // 0x1915a8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1915A8u;
    {
        const bool branch_taken_0x1915a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1915ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915A8u;
        // 0x1915ac: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915a8) {
            ctx->pc = 0x1915E4u;
            goto label_1915e4;
        }
    }
    ctx->pc = 0x1915B0u;
    // 0x1915b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1915B0u;
    {
        const bool branch_taken_0x1915b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1915b0) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x1915B8u;
label_1915b8:
    // 0x1915b8: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x1915b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1915bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1915BCu;
    {
        const bool branch_taken_0x1915bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1915C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915BCu;
        // 0x1915c0: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915bc) {
            ctx->pc = 0x1915ECu;
            goto label_1915ec;
        }
    }
    ctx->pc = 0x1915C4u;
    // 0x1915c4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1915C4u;
    {
        const bool branch_taken_0x1915c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1915C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915C4u;
        // 0x1915c8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915c4) {
            ctx->pc = 0x1915F4u;
            goto label_1915f4;
        }
    }
    ctx->pc = 0x1915CCu;
    // 0x1915cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1915CCu;
    {
        const bool branch_taken_0x1915cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1915cc) {
            ctx->pc = 0x1915FCu;
            goto label_1915fc;
        }
    }
    ctx->pc = 0x1915D4u;
label_1915d4:
    // 0x1915d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1915D4u;
    {
        const bool branch_taken_0x1915d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915D4u;
        // 0x1915d8: 0x24100074  addiu       $s0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915d4) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x1915DCu;
label_1915dc:
    // 0x1915dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1915DCu;
    {
        const bool branch_taken_0x1915dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915DCu;
        // 0x1915e0: 0x2410006e  addiu       $s0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915dc) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x1915E4u;
label_1915e4:
    // 0x1915e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1915E4u;
    {
        const bool branch_taken_0x1915e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915E4u;
        // 0x1915e8: 0x24100072  addiu       $s0, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915e4) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x1915ECu;
label_1915ec:
    // 0x1915ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1915ECu;
    {
        const bool branch_taken_0x1915ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915ECu;
        // 0x1915f0: 0x24100073  addiu       $s0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915ec) {
            ctx->pc = 0x1915F8u;
            goto label_1915f8;
        }
    }
    ctx->pc = 0x1915F4u;
label_1915f4:
    // 0x1915f4: 0x24100075  addiu       $s0, $zero, 0x75
    ctx->pc = 0x1915f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_1915f8:
    // 0x1915f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1915f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1915fc:
    // 0x1915fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1915FCu;
    {
        const bool branch_taken_0x1915fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x191600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915FCu;
        // 0x191600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915fc) {
            ctx->pc = 0x19160Cu;
            goto label_19160c;
        }
    }
    ctx->pc = 0x191604u;
    // 0x191604: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191604u;
    SET_GPR_U32(ctx, 31, 0x19160Cu);
    ctx->pc = 0x191608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191604u;
    // 0x191608: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191604u, 0x19160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19160Cu;
label_19160c:
    // 0x19160c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x19160cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x191610: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x191610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x191614: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x191614u;
    {
        const bool branch_taken_0x191614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191614u;
        // 0x191618: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191614) {
            ctx->pc = 0x191650u;
            goto label_191650;
        }
    }
    ctx->pc = 0x19161Cu;
    // 0x19161c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19161cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191620: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x191620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x191624: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x191624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x191628: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x191628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19162c: 0xc08835a  jal         func_220D68
    ctx->pc = 0x19162Cu;
    SET_GPR_U32(ctx, 31, 0x191634u);
    ctx->pc = 0x191630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19162Cu;
    // 0x191630: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x19162Cu, 0x191634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191634u;
label_191634:
    // 0x191634: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19163c: 0x24a54c08  addiu       $a1, $a1, 0x4C08
    ctx->pc = 0x19163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19464));
    // 0x191640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191640u;
    SET_GPR_U32(ctx, 31, 0x191648u);
    ctx->pc = 0x191644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191640u;
    // 0x191644: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191640u, 0x191648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191648u;
label_191648:
    // 0x191648: 0xc089c30  jal         func_2270C0
    ctx->pc = 0x191648u;
    SET_GPR_U32(ctx, 31, 0x191650u);
    ctx->pc = 0x19164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191648u;
    // 0x19164c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2270C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270C0u, 0x191648u, 0x191650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191650u;
label_191650:
    // 0x191650: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191654: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191658: 0x24a54d60  addiu       $a1, $a1, 0x4D60
    ctx->pc = 0x191658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19808));
    // 0x19165c: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x19165cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191660: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191660u;
    SET_GPR_U32(ctx, 31, 0x191668u);
    ctx->pc = 0x191664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191660u;
    // 0x191664: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191660u, 0x191668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191668u;
label_191668:
    // 0x191668: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19166c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19166cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x191670: 0x3e00008  jr          $ra
    ctx->pc = 0x191670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191670u;
        // 0x191674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191678u;
}

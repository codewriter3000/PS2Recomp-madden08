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

// Function: FUN_00845f78
// Address: 0x845f78 - 0x846258
void FUN_00845f78_0x845f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00845f78_0x845f78");
#endif

    switch (ctx->pc) {
        case 0x845fb8u: goto label_845fb8;
        case 0x846000u: goto label_846000;
        case 0x846038u: goto label_846038;
        case 0x8460c8u: goto label_8460c8;
        case 0x8460f0u: goto label_8460f0;
        case 0x846178u: goto label_846178;
        case 0x84618cu: goto label_84618c;
        case 0x8461b8u: goto label_8461b8;
        case 0x8461d8u: goto label_8461d8;
        case 0x8461e0u: goto label_8461e0;
        default: break;
    }

    ctx->pc = 0x845f78u;

    // 0x845f78: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x845f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x845f7c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x845f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x845f80: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x845f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x845f84: 0x2442dff8  addiu       $v0, $v0, -0x2008
    ctx->pc = 0x845f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
    // 0x845f88: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x845f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x845f8c: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x845f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x845f90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x845f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x845f94: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x845f94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x845f98: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x845f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x845f9c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x845f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x845fa0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x845fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x845fa4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x845fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x845fa8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x845fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x845fac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x845facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x845fb0: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x845fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845fb4: 0x84920008  lh          $s2, 0x8($a0)
    ctx->pc = 0x845fb4u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_845fb8:
    // 0x845fb8: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x845fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x845fbc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x845fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x845fc0: 0x0  nop
    ctx->pc = 0x845fc0u;
    // NOP
    // 0x845fc4: 0x0  nop
    ctx->pc = 0x845fc4u;
    // NOP
    // 0x845fc8: 0x0  nop
    ctx->pc = 0x845fc8u;
    // NOP
    // 0x845fcc: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x845FCCu;
    {
        const bool branch_taken_0x845fcc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x845FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845FCCu;
        // 0x845fd0: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845fcc) {
            ctx->pc = 0x845FB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845fb8;
        }
    }
    ctx->pc = 0x845FD4u;
    // 0x845fd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x845fd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845fd8: 0x1a400034  blez        $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x845FD8u;
    {
        const bool branch_taken_0x845fd8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x845FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845FD8u;
        // 0x845fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845fd8) {
            ctx->pc = 0x8460ACu;
            goto label_8460ac;
        }
    }
    ctx->pc = 0x845FE0u;
    // 0x845fe0: 0x8f8a5b68  lw          $t2, 0x5B68($gp)
    ctx->pc = 0x845fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x845fe4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x845fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x845fe8: 0x244edff8  addiu       $t6, $v0, -0x2008
    ctx->pc = 0x845fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
    // 0x845fec: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x845fecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x845ff0: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x845ff0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845ff4: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x845ff4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x845ff8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x845ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x845ffc: 0x0  nop
    ctx->pc = 0x845ffcu;
    // NOP
label_846000:
    // 0x846000: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x846000u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846004: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x846004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x846008: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x846008u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84600c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x84600Cu;
    {
        const bool branch_taken_0x84600c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84600Cu;
        // 0x846010: 0x921021  addu        $v0, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84600c) {
            ctx->pc = 0x846090u;
            goto label_846090;
        }
    }
    ctx->pc = 0x846014u;
    // 0x846014: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x846014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846018: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x846018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x84601c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x84601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x846020: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x846020u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x846024: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x846024u;
    {
        const bool branch_taken_0x846024 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x846028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846024u;
        // 0x846028: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846024) {
            ctx->pc = 0x846054u;
            goto label_846054;
        }
    }
    ctx->pc = 0x84602Cu;
    // 0x84602c: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x84602cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846030: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x846030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x846034: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x846034u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
label_846038:
    // 0x846038: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x846038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x84603c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x84603cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846040: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x846040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x846044: 0x38c03  sra         $s1, $v1, 16
    ctx->pc = 0x846044u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
    // 0x846048: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x846048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x84604c: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x84604Cu;
    {
        const bool branch_taken_0x84604c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x846050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84604Cu;
        // 0x846050: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84604c) {
            ctx->pc = 0x846038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846038;
        }
    }
    ctx->pc = 0x846054u;
label_846054:
    // 0x846054: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x846054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x846058: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x846058u;
    {
        const bool branch_taken_0x846058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846058u;
        // 0x84605c: 0x1151021  addu        $v0, $t0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846058) {
            ctx->pc = 0x846074u;
            goto label_846074;
        }
    }
    ctx->pc = 0x846060u;
    // 0x846060: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x846060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846064: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x846064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x846068: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x846068u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84606c: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x84606cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x846070: 0x1151021  addu        $v0, $t0, $s5
    ctx->pc = 0x846070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 21)));
label_846074:
    // 0x846074: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x846074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x846078: 0xa4510002  sh          $s1, 0x2($v0)
    ctx->pc = 0x846078u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x84607c: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x84607cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x846080: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x846080u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x846084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x846088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x846088u;
    {
        const bool branch_taken_0x846088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846088u;
        // 0x84608c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846088) {
            ctx->pc = 0x846098u;
            goto label_846098;
        }
    }
    ctx->pc = 0x846090u;
label_846090:
    // 0x846090: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x846090u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x846094: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x846094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_846098:
    // 0x846098: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x846098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x84609c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x84609cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8460a0: 0x92182a  slt         $v1, $a0, $s2
    ctx->pc = 0x8460a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x8460a4: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x8460A4u;
    {
        const bool branch_taken_0x8460a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8460A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8460A4u;
        // 0x8460a8: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8460a4) {
            ctx->pc = 0x846000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846000;
        }
    }
    ctx->pc = 0x8460ACu;
label_8460ac:
    // 0x8460ac: 0x1920005f  blez        $t1, . + 4 + (0x5F << 2)
    ctx->pc = 0x8460ACu;
    {
        const bool branch_taken_0x8460ac = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x8460B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8460ACu;
        // 0x8460b0: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8460ac) {
            ctx->pc = 0x84622Cu;
            goto label_84622c;
        }
    }
    ctx->pc = 0x8460B4u;
    // 0x8460b4: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x8460b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x8460b8: 0x2447dff8  addiu       $a3, $v0, -0x2008
    ctx->pc = 0x8460b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
    // 0x8460bc: 0x3c0c0098  lui         $t4, 0x98
    ctx->pc = 0x8460bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)152 << 16));
    // 0x8460c0: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x8460c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8460c4: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x8460c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
label_8460c8:
    // 0x8460c8: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x8460c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x8460cc: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x8460ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x8460d0: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x8460d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8460d4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x8460D4u;
    {
        const bool branch_taken_0x8460d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8460D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8460D4u;
        // 0x8460d8: 0x2528fffe  addiu       $t0, $t1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8460d4) {
            ctx->pc = 0x84610Cu;
            goto label_84610c;
        }
    }
    ctx->pc = 0x8460DCu;
    // 0x8460dc: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x8460dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x8460e0: 0x8b3021  addu        $a2, $a0, $t3
    ctx->pc = 0x8460e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x8460e4: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x8460e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x8460e8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x8460e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x8460ec: 0x0  nop
    ctx->pc = 0x8460ecu;
    // NOP
label_8460f0:
    // 0x8460f0: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x8460f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x8460f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8460f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8460f8: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x8460f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8460fc: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x8460fcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846100: 0x0  nop
    ctx->pc = 0x846100u;
    // NOP
    // 0x846104: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x846104u;
    {
        const bool branch_taken_0x846104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x846108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846104u;
        // 0x846108: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846104) {
            ctx->pc = 0x8460F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8460f0;
        }
    }
    ctx->pc = 0x84610Cu;
label_84610c:
    // 0x84610c: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x84610cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x846110: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x846110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x846114: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x846114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x846118: 0x81400  sll         $v0, $t0, 16
    ctx->pc = 0x846118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x84611c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x84611cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x846120: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x846120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x846124: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x846124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x846128: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x846128u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84612c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x84612cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x846130: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x846130u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x846134: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x846134u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x846138: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x846138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x84613c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x84613cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x846140: 0x94e3001e  lhu         $v1, 0x1E($a3)
    ctx->pc = 0x846140u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x846144: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x846144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x846148: 0x1d20ffdf  bgtz        $t1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x846148u;
    {
        const bool branch_taken_0x846148 = (GPR_S32(ctx, 9) > 0);
        ctx->pc = 0x84614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846148u;
        // 0x84614c: 0xa4e3001e  sh          $v1, 0x1E($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846148) {
            ctx->pc = 0x8460C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8460c8;
        }
    }
    ctx->pc = 0x846150u;
    // 0x846150: 0x2582e778  addiu       $v0, $t4, -0x1888
    ctx->pc = 0x846150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294961016));
    // 0x846154: 0xa580e778  sh          $zero, -0x1888($t4)
    ctx->pc = 0x846154u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 4294961016), (uint16_t)GPR_U32(ctx, 0));
    // 0x846158: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x846158u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x84615c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x84615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846160: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x846160u;
    {
        const bool branch_taken_0x846160 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x846164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846160u;
        // 0x846164: 0xa7805b74  sh          $zero, 0x5B74($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846160) {
            ctx->pc = 0x8461A4u;
            goto label_8461a4;
        }
    }
    ctx->pc = 0x846168u;
    // 0x846168: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x846168u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x84616c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x84616cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846170: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x846170u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x846174: 0x0  nop
    ctx->pc = 0x846174u;
    // NOP
label_846178:
    // 0x846178: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x846178u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x84617c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x84617Cu;
    {
        const bool branch_taken_0x84617c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x84617c) {
            ctx->pc = 0x846180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x84617Cu;
            // 0x846180: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x846190u;
            goto label_846190;
        }
    }
    ctx->pc = 0x846184u;
    // 0x846184: 0xc211ae2  jal         func_846B88
    ctx->pc = 0x846184u;
    SET_GPR_U32(ctx, 31, 0x84618Cu);
    ctx->pc = 0x846188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846184u;
    // 0x846188: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B88u, 0x846184u, 0x84618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84618Cu;
label_84618c:
    // 0x84618c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x84618cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_846190:
    // 0x846190: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x846190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x846194: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x846194u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846198: 0x92102a  slt         $v0, $a0, $s2
    ctx->pc = 0x846198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x84619c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x84619Cu;
    {
        const bool branch_taken_0x84619c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84619Cu;
        // 0x8461a0: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84619c) {
            ctx->pc = 0x846178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846178;
        }
    }
    ctx->pc = 0x8461A4u;
label_8461a4:
    // 0x8461a4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8461a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8461a8: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x8461a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8461ac: 0x2457dff8  addiu       $s7, $v0, -0x2008
    ctx->pc = 0x8461acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
    // 0x8461b0: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x8461b0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x8461b4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x8461b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_8461b8:
    // 0x8461b8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x8461b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x8461bc: 0x84520000  lh          $s2, 0x0($v0)
    ctx->pc = 0x8461bcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8461c0: 0x1a400016  blez        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x8461C0u;
    {
        const bool branch_taken_0x8461c0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x8461C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8461C0u;
        // 0x8461c4: 0x2633ffff  addiu       $s3, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8461c0) {
            ctx->pc = 0x84621Cu;
            goto label_84621c;
        }
    }
    ctx->pc = 0x8461C8u;
    // 0x8461c8: 0x121400  sll         $v0, $s2, 16
    ctx->pc = 0x8461c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x8461cc: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x8461ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x8461d0: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x8461d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x8461d4: 0x0  nop
    ctx->pc = 0x8461d4u;
    // NOP
label_8461d8:
    // 0x8461d8: 0xc211b16  jal         func_846C58
    ctx->pc = 0x8461D8u;
    SET_GPR_U32(ctx, 31, 0x8461E0u);
    ctx->pc = 0x846C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846C58u, 0x8461D8u, 0x8461E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8461E0u;
label_8461e0:
    // 0x8461e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8461e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8461e4: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x8461e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x8461e8: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x8461e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x8461ec: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x8461ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x8461f0: 0x49403  sra         $s2, $a0, 16
    ctx->pc = 0x8461f0u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
    // 0x8461f4: 0x8ba20013  lwl         $v0, 0x13($sp)
    ctx->pc = 0x8461f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x8461f8: 0x9ba20010  lwr         $v0, 0x10($sp)
    ctx->pc = 0x8461f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x8461fc: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x8461fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846200: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x846200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846204: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x846204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x846208: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x846208u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84620c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x84620cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x846210: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x846210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x846214: 0x1e40fff0  bgtz        $s2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x846214u;
    {
        const bool branch_taken_0x846214 = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x846218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846214u;
        // 0x846218: 0xa4510002  sh          $s1, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846214) {
            ctx->pc = 0x8461D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8461d8;
        }
    }
    ctx->pc = 0x84621Cu;
label_84621c:
    // 0x84621c: 0x131400  sll         $v0, $s3, 16
    ctx->pc = 0x84621cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x846220: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x846220u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846224: 0x1e20ffe4  bgtz        $s1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x846224u;
    {
        const bool branch_taken_0x846224 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x846228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846224u;
        // 0x846228: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846224) {
            ctx->pc = 0x8461B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8461b8;
        }
    }
    ctx->pc = 0x84622Cu;
label_84622c:
    // 0x84622c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x84622cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x846230: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x846230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x846234: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x846234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x846238: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x846238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x84623c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x84623cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x846240: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x846240u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x846244: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x846244u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x846248: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x846248u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x84624c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x84624cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x846250: 0x3e00008  jr          $ra
    ctx->pc = 0x846250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846250u;
        // 0x846254: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846258u;
}

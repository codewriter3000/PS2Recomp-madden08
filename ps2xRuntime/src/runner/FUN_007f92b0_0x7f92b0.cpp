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

// Function: FUN_007f92b0
// Address: 0x7f92b0 - 0x7f93f0
void FUN_007f92b0_0x7f92b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f92b0_0x7f92b0");
#endif

    switch (ctx->pc) {
        case 0x7f92c8u: goto label_7f92c8;
        case 0x7f9368u: goto label_7f9368;
        default: break;
    }

    ctx->pc = 0x7f92b0u;

    // 0x7f92b0: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f92b4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7f92b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f92b8: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x7f92b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f92bc: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x7f92bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f92c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7f92c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f92c4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x7f92c4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f92c8:
    // 0x7f92c8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F92C8u;
    {
        const bool branch_taken_0x7f92c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f92c8) {
            ctx->pc = 0x7F92F0u;
            goto label_7f92f0;
        }
    }
    ctx->pc = 0x7F92D0u;
    // 0x7f92d0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f92d4: 0x54e2fffc  bnel        $a3, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F92D4u;
    {
        const bool branch_taken_0x7f92d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f92d4) {
            ctx->pc = 0x7F92D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F92D4u;
            // 0x7f92d8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F92C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f92c8;
        }
    }
    ctx->pc = 0x7F92DCu;
    // 0x7f92dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F92DCu;
    {
        const bool branch_taken_0x7f92dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f92dc) {
            ctx->pc = 0x7F92F0u;
            goto label_7f92f0;
        }
    }
    ctx->pc = 0x7F92E4u;
    // 0x7f92e4: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f92e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f92e8: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f92e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f92ec: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f92ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_7f92f0:
    // 0x7f92f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F92F0u;
    {
        const bool branch_taken_0x7f92f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F92F0u;
        // 0x7f92f4: 0x8f862054  lw          $a2, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f92f0) {
            ctx->pc = 0x7F9300u;
            goto label_7f9300;
        }
    }
    ctx->pc = 0x7F92F8u;
    // 0x7f92f8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7F92F8u;
    {
        const bool branch_taken_0x7f92f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F92FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F92F8u;
        // 0x7f92fc: 0x240d0005  addiu       $t5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f92f8) {
            ctx->pc = 0x7F93E8u;
            goto label_7f93e8;
        }
    }
    ctx->pc = 0x7F9300u;
label_7f9300:
    // 0x7f9300: 0x2cc20032  sltiu       $v0, $a2, 0x32
    ctx->pc = 0x7f9300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x7f9304: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7F9304u;
    {
        const bool branch_taken_0x7f9304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9304u;
        // 0x7f9308: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9304) {
            ctx->pc = 0x7F93D4u;
            goto label_7f93d4;
        }
    }
    ctx->pc = 0x7F930Cu;
    // 0x7f930c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x7f930cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7f9310: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x7f9310u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9314: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x7f9314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x7f9318: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x7f9318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7f931c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f9320: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x7f9320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x7f9324: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x7f9324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7f9328: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7f9328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7f932c: 0x1180002a  beqz        $t4, . + 4 + (0x2A << 2)
    ctx->pc = 0x7F932Cu;
    {
        const bool branch_taken_0x7f932c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F932Cu;
        // 0x7f9330: 0xaf842054  sw          $a0, 0x2054($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f932c) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F9334u;
    // 0x7f9334: 0x11600028  beqz        $t3, . + 4 + (0x28 << 2)
    ctx->pc = 0x7F9334u;
    {
        const bool branch_taken_0x7f9334 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9334u;
        // 0x7f9338: 0xa2880  sll         $a1, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9334) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F933Cu;
    // 0x7f933c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7f933cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7f9340: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x7f9340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x7f9344: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7f9344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7f9348: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f9348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f934c: 0x10440022  beq         $v0, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7F934Cu;
    {
        const bool branch_taken_0x7f934c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F9350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F934Cu;
        // 0x7f9350: 0xac1021  addu        $v0, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f934c) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F9354u;
    // 0x7f9354: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f9354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f9358: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7F9358u;
    {
        const bool branch_taken_0x7f9358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9358u;
        // 0x7f935c: 0x24c20002  addiu       $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9358) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F9360u;
    // 0x7f9360: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7F9360u;
    {
        const bool branch_taken_0x7f9360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9360u;
        // 0x7f9364: 0x2c420032  sltiu       $v0, $v0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9360) {
            ctx->pc = 0x7F93CCu;
            goto label_7f93cc;
        }
    }
    ctx->pc = 0x7F9368u;
label_7f9368:
    // 0x7f9368: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x7f9368u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7f936c: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x7f936cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x7f9370: 0x25c6d6c0  addiu       $a2, $t6, -0x2940
    ctx->pc = 0x7f9370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956736));
    // 0x7f9374: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x7f9374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x7f9378: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7f9378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f937c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7f937cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7f9380: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x7f9380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x7f9384: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x7f9384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7f9388: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x7f9388u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x7f938c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7f938cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7f9390: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7f9390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7f9394: 0xa4080  sll         $t0, $t2, 2
    ctx->pc = 0x7f9394u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7f9398: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7f9398u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7f939c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7f939cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f93a0: 0x10b2021  addu        $a0, $t0, $t3
    ctx->pc = 0x7f93a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x7f93a4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7f93a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7f93a8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x7f93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x7f93ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f93acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f93b0: 0x10470009  beq         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F93B0u;
    {
        const bool branch_taken_0x7f93b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x7F93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F93B0u;
        // 0x7f93b4: 0x10c1021  addu        $v0, $t0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f93b0) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F93B8u;
    // 0x7f93b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f93b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f93bc: 0x10670006  beq         $v1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F93BCu;
    {
        const bool branch_taken_0x7f93bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x7F93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F93BCu;
        // 0x7f93c0: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f93bc) {
            ctx->pc = 0x7F93D8u;
            goto label_7f93d8;
        }
    }
    ctx->pc = 0x7F93C4u;
    // 0x7f93c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f93c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f93c8: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x7f93c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_7f93cc:
    // 0x7f93cc: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7F93CCu;
    {
        const bool branch_taken_0x7f93cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f93cc) {
            ctx->pc = 0x7F93D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F93CCu;
            // 0x7f93d0: 0x8f892054  lw          $t1, 0x2054($gp) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9368;
        }
    }
    ctx->pc = 0x7F93D4u;
label_7f93d4:
    // 0x7f93d4: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x7f93d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7f93d8:
    // 0x7f93d8: 0x15a00003  bnez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F93D8u;
    {
        const bool branch_taken_0x7f93d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F93D8u;
        // 0x7f93dc: 0x8f822054  lw          $v0, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f93d8) {
            ctx->pc = 0x7F93E8u;
            goto label_7f93e8;
        }
    }
    ctx->pc = 0x7F93E0u;
    // 0x7f93e0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x7f93e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x7f93e4: 0xaf822054  sw          $v0, 0x2054($gp)
    ctx->pc = 0x7f93e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8276), GPR_U32(ctx, 2));
label_7f93e8:
    // 0x7f93e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F93E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F93E8u;
        // 0x7f93ec: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F93E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F93F0u;
}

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

// Function: sub_003DD7D0
// Address: 0x3dd7d0 - 0x3dd9c8
void sub_003DD7D0_0x3dd7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DD7D0_0x3dd7d0");
#endif

    switch (ctx->pc) {
        case 0x3dd7fcu: goto label_3dd7fc;
        case 0x3dd808u: goto label_3dd808;
        case 0x3dd878u: goto label_3dd878;
        case 0x3dd910u: goto label_3dd910;
        default: break;
    }

    ctx->pc = 0x3dd7d0u;

    // 0x3dd7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3dd7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3dd7d4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3dd7d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dd7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dd7dc: 0x15000016  bnez        $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3DD7DCu;
    {
        const bool branch_taken_0x3dd7dc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7DCu;
        // 0x3dd7e0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd7dc) {
            ctx->pc = 0x3DD838u;
            goto label_3dd838;
        }
    }
    ctx->pc = 0x3DD7E4u;
    // 0x3dd7e4: 0x10800074  beqz        $a0, . + 4 + (0x74 << 2)
    ctx->pc = 0x3DD7E4u;
    {
        const bool branch_taken_0x3dd7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7E4u;
        // 0x3dd7e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd7e4) {
            ctx->pc = 0x3DD9B8u;
            goto label_3dd9b8;
        }
    }
    ctx->pc = 0x3DD7ECu;
    // 0x3dd7ec: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DD7ECu;
    {
        const bool branch_taken_0x3dd7ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7ECu;
        // 0x3dd7f0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd7ec) {
            ctx->pc = 0x3DD818u;
            goto label_3dd818;
        }
    }
    ctx->pc = 0x3DD7F4u;
    // 0x3dd7f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DD7F4u;
    SET_GPR_U32(ctx, 31, 0x3DD7FCu);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DD7F4u, 0x3DD7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD7FCu;
label_3dd7fc:
    // 0x3dd7fc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x3DD7FCu;
    {
        const bool branch_taken_0x3dd7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD7FCu;
        // 0x3dd800: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd7fc) {
            ctx->pc = 0x3DD9BCu;
            goto label_3dd9bc;
        }
    }
    ctx->pc = 0x3DD804u;
    // 0x3dd804: 0x0  nop
    ctx->pc = 0x3dd804u;
    // NOP
label_3dd808:
    // 0x3dd808: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dd808u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dd80c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dd80cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3dd810: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dd810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dd814: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dd818:
    // 0x3dd818: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x3dd818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dd81c: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x3DD81Cu;
    {
        const bool branch_taken_0x3dd81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd81c) {
            ctx->pc = 0x3DD820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD81Cu;
            // 0x3dd820: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD9B4u;
            goto label_3dd9b4;
        }
    }
    ctx->pc = 0x3DD824u;
    // 0x3dd824: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dd824u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd828: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DD828u;
    {
        const bool branch_taken_0x3dd828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD828u;
        // 0x3dd82c: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd828) {
            ctx->pc = 0x3DD808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd808;
        }
    }
    ctx->pc = 0x3DD830u;
    // 0x3dd830: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x3DD830u;
    {
        const bool branch_taken_0x3dd830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD830u;
        // 0x3dd834: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd830) {
            ctx->pc = 0x3DD9B4u;
            goto label_3dd9b4;
        }
    }
    ctx->pc = 0x3DD838u;
label_3dd838:
    // 0x3dd838: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x3dd838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dd83c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x3dd83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dd840: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD840u;
    {
        const bool branch_taken_0x3dd840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD840u;
        // 0x3dd844: 0x240a0020  addiu       $t2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd840) {
            ctx->pc = 0x3DD850u;
            goto label_3dd850;
        }
    }
    ctx->pc = 0x3DD848u;
    // 0x3dd848: 0x910a0000  lbu         $t2, 0x0($t0)
    ctx->pc = 0x3dd848u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dd84c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dd84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_3dd850:
    // 0x3dd850: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x3DD850u;
    {
        const bool branch_taken_0x3dd850 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD850u;
        // 0x3dd854: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd850) {
            ctx->pc = 0x3DD8C8u;
            goto label_3dd8c8;
        }
    }
    ctx->pc = 0x3DD858u;
    // 0x3dd858: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dd85c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dd85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd860: 0x104a0017  beq         $v0, $t2, . + 4 + (0x17 << 2)
    ctx->pc = 0x3DD860u;
    {
        const bool branch_taken_0x3dd860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DD864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD860u;
        // 0x3dd864: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd860) {
            ctx->pc = 0x3DD8C0u;
            goto label_3dd8c0;
        }
    }
    ctx->pc = 0x3DD868u;
    // 0x3dd868: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dd868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd86c: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x3DD86Cu;
    {
        const bool branch_taken_0x3dd86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD86Cu;
        // 0x3dd870: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd86c) {
            ctx->pc = 0x3DD9B8u;
            goto label_3dd9b8;
        }
    }
    ctx->pc = 0x3DD874u;
    // 0x3dd874: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x3dd874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_3dd878:
    // 0x3dd878: 0x5464000a  bnel        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3DD878u;
    {
        const bool branch_taken_0x3dd878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3dd878) {
            ctx->pc = 0x3DD87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD878u;
            // 0x3dd87c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD8A4u;
            goto label_3dd8a4;
        }
    }
    ctx->pc = 0x3DD880u;
    // 0x3dd880: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3dd880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3dd884: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dd884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd888: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DD888u;
    {
        const bool branch_taken_0x3dd888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd888) {
            ctx->pc = 0x3DD88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD888u;
            // 0x3dd88c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD8A4u;
            goto label_3dd8a4;
        }
    }
    ctx->pc = 0x3DD890u;
    // 0x3dd890: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x3dd890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3dd894: 0x24e30002  addiu       $v1, $a3, 0x2
    ctx->pc = 0x3dd894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3dd898: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dd898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd89c: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x3dd89cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x3dd8a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dd8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3dd8a4:
    // 0x3dd8a4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd8a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dd8a8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dd8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd8ac: 0x104a0004  beq         $v0, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD8ACu;
    {
        const bool branch_taken_0x3dd8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8ACu;
        // 0x3dd8b0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8ac) {
            ctx->pc = 0x3DD8C0u;
            goto label_3dd8c0;
        }
    }
    ctx->pc = 0x3DD8B4u;
    // 0x3dd8b4: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dd8b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd8b8: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3DD8B8u;
    {
        const bool branch_taken_0x3dd8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd8b8) {
            ctx->pc = 0x3DD878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd878;
        }
    }
    ctx->pc = 0x3DD8C0u;
label_3dd8c0:
    // 0x3dd8c0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x3DD8C0u;
    {
        const bool branch_taken_0x3dd8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8C0u;
        // 0x3dd8c4: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8c0) {
            ctx->pc = 0x3DD9B8u;
            goto label_3dd9b8;
        }
    }
    ctx->pc = 0x3DD8C8u;
label_3dd8c8:
    // 0x3dd8c8: 0x1cc00003  bgtz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD8C8u;
    {
        const bool branch_taken_0x3dd8c8 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x3DD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8C8u;
        // 0x3dd8cc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8c8) {
            ctx->pc = 0x3DD8D8u;
            goto label_3dd8d8;
        }
    }
    ctx->pc = 0x3DD8D0u;
    // 0x3dd8d0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x3DD8D0u;
    {
        const bool branch_taken_0x3dd8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8D0u;
        // 0x3dd8d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8d0) {
            ctx->pc = 0x3DD9B8u;
            goto label_3dd9b8;
        }
    }
    ctx->pc = 0x3DD8D8u;
label_3dd8d8:
    // 0x3dd8d8: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x3dd8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dd8dc: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3DD8DCu;
    {
        const bool branch_taken_0x3dd8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8DCu;
        // 0x3dd8e0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8dc) {
            ctx->pc = 0x3DD9B0u;
            goto label_3dd9b0;
        }
    }
    ctx->pc = 0x3DD8E4u;
    // 0x3dd8e4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd8e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dd8e8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dd8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd8ec: 0x104a0030  beq         $v0, $t2, . + 4 + (0x30 << 2)
    ctx->pc = 0x3DD8ECu;
    {
        const bool branch_taken_0x3dd8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD8ECu;
        // 0x3dd8f0: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd8ec) {
            ctx->pc = 0x3DD9B0u;
            goto label_3dd9b0;
        }
    }
    ctx->pc = 0x3DD8F4u;
    // 0x3dd8f4: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x3DD8F4u;
    {
        const bool branch_taken_0x3dd8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd8f4) {
            ctx->pc = 0x3DD8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD8F4u;
            // 0x3dd8f8: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD9B4u;
            goto label_3dd9b4;
        }
    }
    ctx->pc = 0x3DD8FCu;
    // 0x3dd8fc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dd8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dd900: 0x240b0025  addiu       $t3, $zero, 0x25
    ctx->pc = 0x3dd900u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3dd904: 0x24480790  addiu       $t0, $v0, 0x790
    ctx->pc = 0x3dd904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3dd908: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3dd908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd90c: 0x0  nop
    ctx->pc = 0x3dd90cu;
    // NOP
label_3dd910:
    // 0x3dd910: 0x546b001a  bnel        $v1, $t3, . + 4 + (0x1A << 2)
    ctx->pc = 0x3DD910u;
    {
        const bool branch_taken_0x3dd910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        if (branch_taken_0x3dd910) {
            ctx->pc = 0x3DD914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD910u;
            // 0x3dd914: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD97Cu;
            goto label_3dd97c;
        }
    }
    ctx->pc = 0x3DD918u;
    // 0x3dd918: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3dd918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3dd91c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DD91Cu;
    {
        const bool branch_taken_0x3dd91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3dd91c) {
            ctx->pc = 0x3DD920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD91Cu;
            // 0x3dd920: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD938u;
            goto label_3dd938;
        }
    }
    ctx->pc = 0x3DD924u;
    // 0x3dd924: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd924u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd928: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x3dd928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3dd92c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dd930: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3DD930u;
    {
        const bool branch_taken_0x3dd930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD930u;
        // 0x3dd934: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd930) {
            ctx->pc = 0x3DD98Cu;
            goto label_3dd98c;
        }
    }
    ctx->pc = 0x3DD938u;
label_3dd938:
    // 0x3dd938: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3DD938u;
    {
        const bool branch_taken_0x3dd938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd938) {
            ctx->pc = 0x3DD93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD938u;
            // 0x3dd93c: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD97Cu;
            goto label_3dd97c;
        }
    }
    ctx->pc = 0x3DD940u;
    // 0x3dd940: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x3dd940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3dd944: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dd944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd948: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3DD948u;
    {
        const bool branch_taken_0x3dd948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd948) {
            ctx->pc = 0x3DD94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD948u;
            // 0x3dd94c: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD97Cu;
            goto label_3dd97c;
        }
    }
    ctx->pc = 0x3DD950u;
    // 0x3dd950: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3dd950u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3dd954: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dd954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3dd958: 0x90e40002  lbu         $a0, 0x2($a3)
    ctx->pc = 0x3dd958u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3dd95c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3dd95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3dd960: 0x24e70003  addiu       $a3, $a3, 0x3
    ctx->pc = 0x3dd960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x3dd964: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dd964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd968: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x3dd968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x3dd96c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dd96cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd970: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x3dd970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3dd974: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD974u;
    {
        const bool branch_taken_0x3dd974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD974u;
        // 0x3dd978: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd974) {
            ctx->pc = 0x3DD984u;
            goto label_3dd984;
        }
    }
    ctx->pc = 0x3DD97Cu;
label_3dd97c:
    // 0x3dd97c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dd97cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3dd980: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dd980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3dd984:
    // 0x3dd984: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd984u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd988: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dd98c:
    // 0x3dd98c: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x3dd98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dd990: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DD990u;
    {
        const bool branch_taken_0x3dd990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd990) {
            ctx->pc = 0x3DD994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD990u;
            // 0x3dd994: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD9B4u;
            goto label_3dd9b4;
        }
    }
    ctx->pc = 0x3DD998u;
    // 0x3dd998: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dd998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dd99c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dd99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd9a0: 0x104a0003  beq         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD9A0u;
    {
        const bool branch_taken_0x3dd9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD9A0u;
        // 0x3dd9a4: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd9a0) {
            ctx->pc = 0x3DD9B0u;
            goto label_3dd9b0;
        }
    }
    ctx->pc = 0x3DD9A8u;
    // 0x3dd9a8: 0x5040ffd9  beql        $v0, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3DD9A8u;
    {
        const bool branch_taken_0x3dd9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd9a8) {
            ctx->pc = 0x3DD9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD9A8u;
            // 0x3dd9ac: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd910;
        }
    }
    ctx->pc = 0x3DD9B0u;
label_3dd9b0:
    // 0x3dd9b0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x3dd9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dd9b4:
    // 0x3dd9b4: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x3dd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_3dd9b8:
    // 0x3dd9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dd9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3dd9bc:
    // 0x3dd9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD9BCu;
        // 0x3dd9c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD9C4u;
    // 0x3dd9c4: 0x0  nop
    ctx->pc = 0x3dd9c4u;
    // NOP
}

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

// Function: sub_001EB568
// Address: 0x1eb568 - 0x1eb6b0
void sub_001EB568_0x1eb568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB568_0x1eb568");
#endif

    switch (ctx->pc) {
        case 0x1eb5c4u: goto label_1eb5c4;
        case 0x1eb5d8u: goto label_1eb5d8;
        case 0x1eb5e0u: goto label_1eb5e0;
        case 0x1eb5fcu: goto label_1eb5fc;
        case 0x1eb664u: goto label_1eb664;
        default: break;
    }

    ctx->pc = 0x1eb568u;

    // 0x1eb568: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1eb568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1eb56c: 0x2ca200d3  sltiu       $v0, $a1, 0xD3
    ctx->pc = 0x1eb56cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1eb570: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1eb570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1eb574: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1eb574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1eb578: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eb578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb57c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1eb57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1eb580: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1eb580u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb584: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1eb584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1eb588: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1eb588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1eb58c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eb58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eb590: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1eb590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1eb594: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1eb594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1eb598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eb598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eb59c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1EB59Cu;
    {
        const bool branch_taken_0x1eb59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB59Cu;
        // 0x1eb5a0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb59c) {
            ctx->pc = 0x1EB67Cu;
            goto label_1eb67c;
        }
    }
    ctx->pc = 0x1EB5A4u;
    // 0x1eb5a4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1eb5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1eb5a8: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB5A8u;
    {
        const bool branch_taken_0x1eb5a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5A8u;
        // 0x1eb5ac: 0x24a2ffce  addiu       $v0, $a1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5a8) {
            ctx->pc = 0x1EB5BCu;
            goto label_1eb5bc;
        }
    }
    ctx->pc = 0x1EB5B0u;
    // 0x1eb5b0: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1eb5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1eb5b4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1EB5B4u;
    {
        const bool branch_taken_0x1eb5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5B4u;
        // 0x1eb5b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5b4) {
            ctx->pc = 0x1EB680u;
            goto label_1eb680;
        }
    }
    ctx->pc = 0x1EB5BCu;
label_1eb5bc:
    // 0x1eb5bc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EB5BCu;
    SET_GPR_U32(ctx, 31, 0x1EB5C4u);
    ctx->pc = 0x1EB5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5BCu;
    // 0x1eb5c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EB5BCu, 0x1EB5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5C4u;
label_1eb5c4:
    // 0x1eb5c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1eb5c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb5c8: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EB5C8u;
    {
        const bool branch_taken_0x1eb5c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5C8u;
        // 0x1eb5cc: 0x3c170013  lui         $s7, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5c8) {
            ctx->pc = 0x1EB67Cu;
            goto label_1eb67c;
        }
    }
    ctx->pc = 0x1EB5D0u;
    // 0x1eb5d0: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1eb5d0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1eb5d4: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1eb5d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
label_1eb5d8:
    // 0x1eb5d8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EB5D8u;
    SET_GPR_U32(ctx, 31, 0x1EB5E0u);
    ctx->pc = 0x1EB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5D8u;
    // 0x1eb5dc: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EB5D8u, 0x1EB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5E0u;
label_1eb5e0:
    // 0x1eb5e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb5e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb5e8: 0x26e5c4d0  addiu       $a1, $s7, -0x3B30
    ctx->pc = 0x1eb5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952144));
    // 0x1eb5ec: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1eb5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb5f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1eb5f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB5F4u;
    SET_GPR_U32(ctx, 31, 0x1EB5FCu);
    ctx->pc = 0x1EB5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5F4u;
    // 0x1eb5f8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB5F4u, 0x1EB5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5FCu;
label_1eb5fc:
    // 0x1eb5fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb600: 0x56200019  bnel        $s1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB600u;
    {
        const bool branch_taken_0x1eb600 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb600) {
            ctx->pc = 0x1EB604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB600u;
            // 0x1eb604: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB668u;
            goto label_1eb668;
        }
    }
    ctx->pc = 0x1EB608u;
    // 0x1eb608: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb60c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EB60Cu;
    {
        const bool branch_taken_0x1eb60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB60Cu;
        // 0x1eb610: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb60c) {
            ctx->pc = 0x1EB638u;
            goto label_1eb638;
        }
    }
    ctx->pc = 0x1EB614u;
    // 0x1eb614: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1eb614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1eb618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb61c: 0x26c5d590  addiu       $a1, $s6, -0x2A70
    ctx->pc = 0x1eb61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956432));
    // 0x1eb620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb624: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eb624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb628: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eb628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb62c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1eb62cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb630: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EB630u;
    {
        const bool branch_taken_0x1eb630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB630u;
        // 0x1eb634: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb630) {
            ctx->pc = 0x1EB65Cu;
            goto label_1eb65c;
        }
    }
    ctx->pc = 0x1EB638u;
label_1eb638:
    // 0x1eb638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eb638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb63c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eb63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eb640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb644: 0x26a5d610  addiu       $a1, $s5, -0x29F0
    ctx->pc = 0x1eb644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956560));
    // 0x1eb648: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1eb648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb64c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eb64cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb650: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1eb650u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb654: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1eb654u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb658: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1eb658u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb65c:
    // 0x1eb65c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB65Cu;
    SET_GPR_U32(ctx, 31, 0x1EB664u);
    ctx->pc = 0x1EB660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB65Cu;
    // 0x1eb660: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB65Cu, 0x1EB664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB664u;
label_1eb664:
    // 0x1eb664: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb668:
    // 0x1eb668: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x1eb668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1eb66c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB66Cu;
    {
        const bool branch_taken_0x1eb66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB66Cu;
        // 0x1eb670: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb66c) {
            ctx->pc = 0x1EB680u;
            goto label_1eb680;
        }
    }
    ctx->pc = 0x1EB674u;
    // 0x1eb674: 0x1220ffd8  beqz        $s1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1EB674u;
    {
        const bool branch_taken_0x1eb674 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb674) {
            ctx->pc = 0x1EB5D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eb5d8;
        }
    }
    ctx->pc = 0x1EB67Cu;
label_1eb67c:
    // 0x1eb67c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1eb67cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eb680:
    // 0x1eb680: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1eb680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1eb684: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1eb684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eb688: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1eb688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eb68c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1eb68cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eb690: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1eb690u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eb694: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eb694u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb698: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1eb698u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb69c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1eb69cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb6a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eb6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6A4u;
        // 0x1eb6a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB6ACu;
    // 0x1eb6ac: 0x0  nop
    ctx->pc = 0x1eb6acu;
    // NOP
}

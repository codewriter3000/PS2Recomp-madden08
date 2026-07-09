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

// Function: sub_0049A938
// Address: 0x49a938 - 0x49aab8
void sub_0049A938_0x49a938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A938_0x49a938");
#endif

    switch (ctx->pc) {
        case 0x49a968u: goto label_49a968;
        case 0x49a96cu: goto label_49a96c;
        case 0x49aa08u: goto label_49aa08;
        case 0x49aa3cu: goto label_49aa3c;
        case 0x49aa54u: goto label_49aa54;
        case 0x49aa68u: goto label_49aa68;
        case 0x49aa7cu: goto label_49aa7c;
        default: break;
    }

    ctx->pc = 0x49a938u;

    // 0x49a938: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49a93c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49a940: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x49a940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49a944: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49a944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49a948: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x49a948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a94c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49a94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49a950: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49a950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49a954: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x49a954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x49a958: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x49a958u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x49a95c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x49A95Cu;
    {
        const bool branch_taken_0x49a95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x49A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A95Cu;
        // 0x49a960: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a95c) {
            ctx->pc = 0x49A998u;
            goto label_49a998;
        }
    }
    ctx->pc = 0x49A964u;
    // 0x49a964: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x49a964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_49a968:
    // 0x49a968: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x49a968u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_49a96c:
    // 0x49a96c: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x49a96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x49a970: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x49A970u;
    {
        const bool branch_taken_0x49a970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A970u;
        // 0x49a974: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a970) {
            ctx->pc = 0x49A9B8u;
            goto label_49a9b8;
        }
    }
    ctx->pc = 0x49A978u;
    // 0x49a978: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x49a978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49a97c: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x49a97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x49a980: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x49a980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49a984: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x49a984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49a988: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x49a988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x49a98c: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x49a98cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x49a990: 0x1445fff5  bne         $v0, $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x49A990u;
    {
        const bool branch_taken_0x49a990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x49A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A990u;
        // 0x49a994: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a990) {
            ctx->pc = 0x49A968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a968;
        }
    }
    ctx->pc = 0x49A998u;
label_49a998:
    // 0x49a998: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x49a998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x49a99c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x49a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49a9a0: 0x1462fff1  bne         $v1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x49A9A0u;
    {
        const bool branch_taken_0x49a9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A9A0u;
        // 0x49a9a4: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a9a0) {
            ctx->pc = 0x49A968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a968;
        }
    }
    ctx->pc = 0x49A9A8u;
    // 0x49a9a8: 0x94c20066  lhu         $v0, 0x66($a2)
    ctx->pc = 0x49a9a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 102)));
    // 0x49a9ac: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x49a9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x49a9b0: 0x5040ffee  beql        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x49A9B0u;
    {
        const bool branch_taken_0x49a9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49a9b0) {
            ctx->pc = 0x49A9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49A9B0u;
            // 0x49a9b4: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x49A96Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a96c;
        }
    }
    ctx->pc = 0x49A9B8u;
label_49a9b8:
    // 0x49a9b8: 0x50c0001b  beql        $a2, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x49A9B8u;
    {
        const bool branch_taken_0x49a9b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x49a9b8) {
            ctx->pc = 0x49A9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49A9B8u;
            // 0x49a9bc: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49AA28u;
            goto label_49aa28;
        }
    }
    ctx->pc = 0x49A9C0u;
    // 0x49a9c0: 0x94c20064  lhu         $v0, 0x64($a2)
    ctx->pc = 0x49a9c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x49a9c4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x49a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x49a9c8: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x49a9c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x49a9cc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x49A9CCu;
    {
        const bool branch_taken_0x49a9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A9CCu;
        // 0x49a9d0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a9cc) {
            ctx->pc = 0x49A9FCu;
            goto label_49a9fc;
        }
    }
    ctx->pc = 0x49A9D4u;
    // 0x49a9d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x49a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x49a9d8: 0x2442e1f0  addiu       $v0, $v0, -0x1E10
    ctx->pc = 0x49a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959600));
    // 0x49a9dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49a9e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49a9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49a9e4: 0x800008  jr          $a0
    ctx->pc = 0x49A9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49A9ECu: goto label_49a9ec;
            case 0x49A9F4u: goto label_49a9f4;
            case 0x49A9FCu: goto label_49a9fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A9E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49A9ECu;
label_49a9ec:
    // 0x49a9ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49A9ECu;
    {
        const bool branch_taken_0x49a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A9ECu;
        // 0x49a9f0: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a9ec) {
            ctx->pc = 0x49AA00u;
            goto label_49aa00;
        }
    }
    ctx->pc = 0x49A9F4u;
label_49a9f4:
    // 0x49a9f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49A9F4u;
    {
        const bool branch_taken_0x49a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A9F4u;
        // 0x49a9f8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a9f4) {
            ctx->pc = 0x49AA00u;
            goto label_49aa00;
        }
    }
    ctx->pc = 0x49A9FCu;
label_49a9fc:
    // 0x49a9fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x49a9fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49aa00:
    // 0x49aa00: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x49AA00u;
    SET_GPR_U32(ctx, 31, 0x49AA08u);
    ctx->pc = 0x49AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AA00u;
    // 0x49aa04: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x49AA00u, 0x49AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AA08u;
label_49aa08:
    // 0x49aa08: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x49AA08u;
    {
        const bool branch_taken_0x49aa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AA08u;
        // 0x49aa0c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aa08) {
            ctx->pc = 0x49AA98u;
            goto label_49aa98;
        }
    }
    ctx->pc = 0x49AA10u;
    // 0x49aa10: 0x12420021  beq         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49AA10u;
    {
        const bool branch_taken_0x49aa10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x49AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AA10u;
        // 0x49aa14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aa10) {
            ctx->pc = 0x49AA98u;
            goto label_49aa98;
        }
    }
    ctx->pc = 0x49AA18u;
    // 0x49aa18: 0x1642001f  bne         $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x49AA18u;
    {
        const bool branch_taken_0x49aa18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x49AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AA18u;
        // 0x49aa1c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aa18) {
            ctx->pc = 0x49AA98u;
            goto label_49aa98;
        }
    }
    ctx->pc = 0x49AA20u;
    // 0x49aa20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x49AA20u;
    {
        const bool branch_taken_0x49aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AA20u;
        // 0x49aa24: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aa20) {
            ctx->pc = 0x49AA98u;
            goto label_49aa98;
        }
    }
    ctx->pc = 0x49AA28u;
label_49aa28:
    // 0x49aa28: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x49aa28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x49aa2c: 0x24a56230  addiu       $a1, $a1, 0x6230
    ctx->pc = 0x49aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25136));
    // 0x49aa30: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x49aa30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49aa34: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x49AA34u;
    SET_GPR_U32(ctx, 31, 0x49AA3Cu);
    ctx->pc = 0x49AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AA34u;
    // 0x49aa38: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x49AA34u, 0x49AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AA3Cu;
label_49aa3c:
    // 0x49aa3c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x49aa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49aa40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49aa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49aa44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x49aa48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa4c: 0xc14dfd6  jal         func_537F58
    ctx->pc = 0x49AA4Cu;
    SET_GPR_U32(ctx, 31, 0x49AA54u);
    ctx->pc = 0x49AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AA4Cu;
    // 0x49aa50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F58u, 0x49AA4Cu, 0x49AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AA54u;
label_49aa54:
    // 0x49aa54: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x49aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49aa58: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x49aa58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x49aa5c: 0x24a56238  addiu       $a1, $a1, 0x6238
    ctx->pc = 0x49aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25144));
    // 0x49aa60: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x49AA60u;
    SET_GPR_U32(ctx, 31, 0x49AA68u);
    ctx->pc = 0x49AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AA60u;
    // 0x49aa64: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x49AA60u, 0x49AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AA68u;
label_49aa68:
    // 0x49aa68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49aa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49aa6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x49aa70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aa74: 0xc14dfd6  jal         func_537F58
    ctx->pc = 0x49AA74u;
    SET_GPR_U32(ctx, 31, 0x49AA7Cu);
    ctx->pc = 0x49AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AA74u;
    // 0x49aa78: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F58u, 0x49AA74u, 0x49AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AA7Cu;
label_49aa7c:
    // 0x49aa7c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x49aa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49aa80: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x49aa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49aa84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49aa84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49aa88: 0x0  nop
    ctx->pc = 0x49aa88u;
    // NOP
    // 0x49aa8c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x49AA8Cu;
    {
        const bool branch_taken_0x49aa8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AA8Cu;
        // 0x49aa90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aa8c) {
            ctx->pc = 0x49AA9Cu;
            goto label_49aa9c;
        }
    }
    ctx->pc = 0x49AA94u;
    // 0x49aa94: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x49aa94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49aa98:
    // 0x49aa98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x49aa98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_49aa9c:
    // 0x49aa9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49aa9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49aaa0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49aaa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49aaa4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49aaa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49aaa8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49aaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49aaac: 0x3e00008  jr          $ra
    ctx->pc = 0x49AAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AAACu;
        // 0x49aab0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49AAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49AAB4u;
    // 0x49aab4: 0x0  nop
    ctx->pc = 0x49aab4u;
    // NOP
}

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

// Function: FUN_0067c848
// Address: 0x67c848 - 0x67ca38
void FUN_0067c848_0x67c848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067c848_0x67c848");
#endif

    switch (ctx->pc) {
        case 0x67c898u: goto label_67c898;
        case 0x67c8c4u: goto label_67c8c4;
        case 0x67c90cu: goto label_67c90c;
        case 0x67c948u: goto label_67c948;
        case 0x67c97cu: goto label_67c97c;
        case 0x67c9acu: goto label_67c9ac;
        case 0x67ca14u: goto label_67ca14;
        default: break;
    }

    ctx->pc = 0x67c848u;

    // 0x67c848: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x67c848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x67c84c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67c850: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x67c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x67c854: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x67c854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67c858: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x67c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x67c85c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67c85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c860: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x67c860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x67c864: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x67c864u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67c868: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x67c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x67c86c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c870: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x67c870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x67c874: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x67c874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c878: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x67c878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x67c87c: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x67c87cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67c880: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x67c880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x67c884: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c888: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x67c888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x67c88c: 0x24a59108  addiu       $a1, $a1, -0x6EF8
    ctx->pc = 0x67c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938888));
    // 0x67c890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C890u;
    SET_GPR_U32(ctx, 31, 0x67C898u);
    ctx->pc = 0x67C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C890u;
    // 0x67c894: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C890u, 0x67C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C898u;
label_67c898:
    // 0x67c898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c89c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x67c89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67c8a0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x67c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x67c8a4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x67C8A4u;
    {
        const bool branch_taken_0x67c8a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67c8a4) {
            ctx->pc = 0x67C914u;
            goto label_67c914;
        }
    }
    ctx->pc = 0x67C8ACu;
    // 0x67c8ac: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x67C8ACu;
    {
        const bool branch_taken_0x67c8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C8ACu;
        // 0x67c8b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c8ac) {
            ctx->pc = 0x67CA18u;
            goto label_67ca18;
        }
    }
    ctx->pc = 0x67C8B4u;
    // 0x67c8b4: 0xafb40014  sw          $s4, 0x14($sp)
    ctx->pc = 0x67c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
    // 0x67c8b8: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x67c8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x67c8bc: 0xc19e884  jal         func_67A210
    ctx->pc = 0x67C8BCu;
    SET_GPR_U32(ctx, 31, 0x67C8C4u);
    ctx->pc = 0x67C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C8BCu;
    // 0x67c8c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x67C8BCu, 0x67C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C8C4u;
label_67c8c4:
    // 0x67c8c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c8c8: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x67C8C8u;
    {
        const bool branch_taken_0x67c8c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C8C8u;
        // 0x67c8cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c8c8) {
            ctx->pc = 0x67CA18u;
            goto label_67ca18;
        }
    }
    ctx->pc = 0x67C8D0u;
    // 0x67c8d0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x67c8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67c8d4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C8D4u;
    {
        const bool branch_taken_0x67c8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C8D4u;
        // 0x67c8d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c8d4) {
            ctx->pc = 0x67C8ECu;
            goto label_67c8ec;
        }
    }
    ctx->pc = 0x67C8DCu;
    // 0x67c8dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c8e0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x67c8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x67c8e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67C8E4u;
    {
        const bool branch_taken_0x67c8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C8E4u;
        // 0x67c8e8: 0x24a59130  addiu       $a1, $a1, -0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c8e4) {
            ctx->pc = 0x67C900u;
            goto label_67c900;
        }
    }
    ctx->pc = 0x67C8ECu;
label_67c8ec:
    // 0x67c8ec: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x67C8ECu;
    {
        const bool branch_taken_0x67c8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C8ECu;
        // 0x67c8f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c8ec) {
            ctx->pc = 0x67CA18u;
            goto label_67ca18;
        }
    }
    ctx->pc = 0x67C8F4u;
    // 0x67c8f4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x67c8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x67c8f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c8fc: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x67c8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
label_67c900:
    // 0x67c900: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x67c900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C904u;
    SET_GPR_U32(ctx, 31, 0x67C90Cu);
    ctx->pc = 0x67C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C904u;
    // 0x67c908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C904u, 0x67C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C90Cu;
label_67c90c:
    // 0x67c90c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x67C90Cu;
    {
        const bool branch_taken_0x67c90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C90Cu;
        // 0x67c910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c90c) {
            ctx->pc = 0x67CA14u;
            goto label_67ca14;
        }
    }
    ctx->pc = 0x67C914u;
label_67c914:
    // 0x67c914: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x67C914u;
    {
        const bool branch_taken_0x67c914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C914u;
        // 0x67c918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c914) {
            ctx->pc = 0x67CA18u;
            goto label_67ca18;
        }
    }
    ctx->pc = 0x67C91Cu;
    // 0x67c91c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x67c920: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x67c920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x67c924: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67c924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67c928: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67c928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67c92c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x67c92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x67c930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c934: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x67c934u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x67c938: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x67c938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x67c93c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x67c93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x67c940: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67C940u;
    SET_GPR_U32(ctx, 31, 0x67C948u);
    ctx->pc = 0x67C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C940u;
    // 0x67c944: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67C940u, 0x67C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C948u;
label_67c948:
    // 0x67c948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c94c: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x67C94Cu;
    {
        const bool branch_taken_0x67c94c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C94Cu;
        // 0x67c950: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c94c) {
            ctx->pc = 0x67CA04u;
            goto label_67ca04;
        }
    }
    ctx->pc = 0x67C954u;
    // 0x67c954: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x67c954u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x67c958: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c95c: 0x24a59180  addiu       $a1, $a1, -0x6E80
    ctx->pc = 0x67c95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939008));
    // 0x67c960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c964: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67c964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c968: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x67c968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c96c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x67c96cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67c970: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x67c970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67c974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C974u;
    SET_GPR_U32(ctx, 31, 0x67C97Cu);
    ctx->pc = 0x67C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C974u;
    // 0x67c978: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C974u, 0x67C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C97Cu;
label_67c97c:
    // 0x67c97c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c980: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x67C980u;
    {
        const bool branch_taken_0x67c980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C980u;
        // 0x67c984: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c980) {
            ctx->pc = 0x67C9E4u;
            goto label_67c9e4;
        }
    }
    ctx->pc = 0x67C988u;
    // 0x67c988: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c98c: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x67c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x67c990: 0x24a59228  addiu       $a1, $a1, -0x6DD8
    ctx->pc = 0x67c990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939176));
    // 0x67c994: 0xafb3001c  sw          $s3, 0x1C($sp)
    ctx->pc = 0x67c994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 19));
    // 0x67c998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c99c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67c99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c9a0: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x67c9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x67c9a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C9A4u;
    SET_GPR_U32(ctx, 31, 0x67C9ACu);
    ctx->pc = 0x67C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C9A4u;
    // 0x67c9a8: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C9A4u, 0x67C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C9ACu;
label_67c9ac:
    // 0x67c9ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c9b0: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67C9B0u;
    {
        const bool branch_taken_0x67c9b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9B0u;
        // 0x67c9b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9b0) {
            ctx->pc = 0x67CA04u;
            goto label_67ca04;
        }
    }
    ctx->pc = 0x67C9B8u;
    // 0x67c9b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x67c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67c9bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x67c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x67c9c0: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67C9C0u;
    {
        const bool branch_taken_0x67c9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67c9c0) {
            ctx->pc = 0x67C9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C9C0u;
            // 0x67c9c4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C9DCu;
            goto label_67c9dc;
        }
    }
    ctx->pc = 0x67C9C8u;
    // 0x67c9c8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x67c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x67c9cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c9d0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x67c9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x67c9d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x67C9D4u;
    {
        const bool branch_taken_0x67c9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9D4u;
        // 0x67c9d8: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9d4) {
            ctx->pc = 0x67CA00u;
            goto label_67ca00;
        }
    }
    ctx->pc = 0x67C9DCu;
label_67c9dc:
    // 0x67c9dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67C9DCu;
    {
        const bool branch_taken_0x67c9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9DCu;
        // 0x67c9e0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9dc) {
            ctx->pc = 0x67CA00u;
            goto label_67ca00;
        }
    }
    ctx->pc = 0x67C9E4u;
label_67c9e4:
    // 0x67c9e4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C9E4u;
    {
        const bool branch_taken_0x67c9e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9E4u;
        // 0x67c9e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9e4) {
            ctx->pc = 0x67C9FCu;
            goto label_67c9fc;
        }
    }
    ctx->pc = 0x67C9ECu;
    // 0x67c9ec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67C9ECu;
    {
        const bool branch_taken_0x67c9ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9ECu;
        // 0x67c9f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9ec) {
            ctx->pc = 0x67C9FCu;
            goto label_67c9fc;
        }
    }
    ctx->pc = 0x67C9F4u;
    // 0x67c9f4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67C9F4u;
    {
        const bool branch_taken_0x67c9f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C9F4u;
        // 0x67c9f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c9f4) {
            ctx->pc = 0x67CA04u;
            goto label_67ca04;
        }
    }
    ctx->pc = 0x67C9FCu;
label_67c9fc:
    // 0x67c9fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67c9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67ca00:
    // 0x67ca00: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67ca04:
    // 0x67ca04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67CA04u;
    {
        const bool branch_taken_0x67ca04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CA04u;
        // 0x67ca08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ca04) {
            ctx->pc = 0x67CA18u;
            goto label_67ca18;
        }
    }
    ctx->pc = 0x67CA0Cu;
    // 0x67ca0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67CA0Cu;
    SET_GPR_U32(ctx, 31, 0x67CA14u);
    ctx->pc = 0x67CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CA0Cu;
    // 0x67ca10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67CA0Cu, 0x67CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CA14u;
label_67ca14:
    // 0x67ca14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67ca14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67ca18:
    // 0x67ca18: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x67ca18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67ca1c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x67ca1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67ca20: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x67ca20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67ca24: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x67ca24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67ca28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x67ca28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67ca2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x67ca2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67ca30: 0x3e00008  jr          $ra
    ctx->pc = 0x67CA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CA30u;
        // 0x67ca34: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CA38u;
}

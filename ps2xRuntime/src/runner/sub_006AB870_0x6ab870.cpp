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

// Function: sub_006AB870
// Address: 0x6ab870 - 0x6ab9e8
void sub_006AB870_0x6ab870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AB870_0x6ab870");
#endif

    switch (ctx->pc) {
        case 0x6ab8bcu: goto label_6ab8bc;
        case 0x6ab8ccu: goto label_6ab8cc;
        case 0x6ab8ecu: goto label_6ab8ec;
        case 0x6ab90cu: goto label_6ab90c;
        case 0x6ab91cu: goto label_6ab91c;
        case 0x6ab9c0u: goto label_6ab9c0;
        default: break;
    }

    ctx->pc = 0x6ab870u;

    // 0x6ab870: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6ab870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6ab874: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ab874u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ab878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ab878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ab87c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ab87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ab880: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6ab880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ab884: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6ab884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6ab888: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x6ab888u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab88c: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6ab88cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ab890: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x6AB890u;
    {
        const bool branch_taken_0x6ab890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB890u;
        // 0x6ab894: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab890) {
            ctx->pc = 0x6AB9C8u;
            goto label_6ab9c8;
        }
    }
    ctx->pc = 0x6AB898u;
    // 0x6ab898: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ab898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ab89c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6ab89cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ab8a0: 0x24422540  addiu       $v0, $v0, 0x2540
    ctx->pc = 0x6ab8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
    // 0x6ab8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ab8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ab8a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ab8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab8ac: 0x800008  jr          $a0
    ctx->pc = 0x6AB8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6AB8B4u: goto label_6ab8b4;
            case 0x6AB8C4u: goto label_6ab8c4;
            case 0x6AB8D4u: goto label_6ab8d4;
            case 0x6AB8F4u: goto label_6ab8f4;
            case 0x6AB914u: goto label_6ab914;
            case 0x6AB924u: goto label_6ab924;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB8ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6AB8B4u;
label_6ab8b4:
    // 0x6ab8b4: 0xc1aa922  jal         func_6AA488
    ctx->pc = 0x6AB8B4u;
    SET_GPR_U32(ctx, 31, 0x6AB8BCu);
    ctx->pc = 0x6AB8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB8B4u;
    // 0x6ab8b8: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA488u, 0x6AB8B4u, 0x6AB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB8BCu;
label_6ab8bc:
    // 0x6ab8bc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6AB8BCu;
    {
        const bool branch_taken_0x6ab8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB8BCu;
        // 0x6ab8c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab8bc) {
            ctx->pc = 0x6AB9D0u;
            goto label_6ab9d0;
        }
    }
    ctx->pc = 0x6AB8C4u;
label_6ab8c4:
    // 0x6ab8c4: 0xc1aa954  jal         func_6AA550
    ctx->pc = 0x6AB8C4u;
    SET_GPR_U32(ctx, 31, 0x6AB8CCu);
    ctx->pc = 0x6AA550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA550u, 0x6AB8C4u, 0x6AB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB8CCu;
label_6ab8cc:
    // 0x6ab8cc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6AB8CCu;
    {
        const bool branch_taken_0x6ab8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB8CCu;
        // 0x6ab8d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab8cc) {
            ctx->pc = 0x6AB9D4u;
            goto label_6ab9d4;
        }
    }
    ctx->pc = 0x6AB8D4u;
label_6ab8d4:
    // 0x6ab8d4: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x6ab8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x6ab8d8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x6ab8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x6ab8dc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6ab8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ab8e0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6ab8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ab8e4: 0xc1aa974  jal         func_6AA5D0
    ctx->pc = 0x6AB8E4u;
    SET_GPR_U32(ctx, 31, 0x6AB8ECu);
    ctx->pc = 0x6AB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB8E4u;
    // 0x6ab8e8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA5D0u, 0x6AB8E4u, 0x6AB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB8ECu;
label_6ab8ec:
    // 0x6ab8ec: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6AB8ECu;
    {
        const bool branch_taken_0x6ab8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB8ECu;
        // 0x6ab8f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab8ec) {
            ctx->pc = 0x6AB9D4u;
            goto label_6ab9d4;
        }
    }
    ctx->pc = 0x6AB8F4u;
label_6ab8f4:
    // 0x6ab8f4: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x6ab8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x6ab8f8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x6ab8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x6ab8fc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6ab8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ab900: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6ab900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ab904: 0xc1aabc6  jal         func_6AAF18
    ctx->pc = 0x6AB904u;
    SET_GPR_U32(ctx, 31, 0x6AB90Cu);
    ctx->pc = 0x6AB908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB904u;
    // 0x6ab908: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AAF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AAF18u, 0x6AB904u, 0x6AB90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB90Cu;
label_6ab90c:
    // 0x6ab90c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6AB90Cu;
    {
        const bool branch_taken_0x6ab90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB90Cu;
        // 0x6ab910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab90c) {
            ctx->pc = 0x6AB9D4u;
            goto label_6ab9d4;
        }
    }
    ctx->pc = 0x6AB914u;
label_6ab914:
    // 0x6ab914: 0xc1aa96a  jal         func_6AA5A8
    ctx->pc = 0x6AB914u;
    SET_GPR_U32(ctx, 31, 0x6AB91Cu);
    ctx->pc = 0x6AA5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA5A8u, 0x6AB914u, 0x6AB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB91Cu;
label_6ab91c:
    // 0x6ab91c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6AB91Cu;
    {
        const bool branch_taken_0x6ab91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB91Cu;
        // 0x6ab920: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab91c) {
            ctx->pc = 0x6AB9D0u;
            goto label_6ab9d0;
        }
    }
    ctx->pc = 0x6AB924u;
label_6ab924:
    // 0x6ab924: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x6ab924u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x6ab928: 0x8deb0008  lw          $t3, 0x8($t7)
    ctx->pc = 0x6ab928u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x6ab92c: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x6ab92cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x6ab930: 0x8dec000c  lw          $t4, 0xC($t7)
    ctx->pc = 0x6ab930u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x6ab934: 0x8dc20004  lw          $v0, 0x4($t6)
    ctx->pc = 0x6ab934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x6ab938: 0x8d680004  lw          $t0, 0x4($t3)
    ctx->pc = 0x6ab938u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6ab93c: 0x8da60004  lw          $a2, 0x4($t5)
    ctx->pc = 0x6ab93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x6ab940: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ab940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ab944: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x6ab944u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ab948: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6ab948u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6ab94c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ab94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ab950: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6ab950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6ab954: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6ab954u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6ab958: 0x8de30014  lw          $v1, 0x14($t7)
    ctx->pc = 0x6ab958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x6ab95c: 0x8de50018  lw          $a1, 0x18($t7)
    ctx->pc = 0x6ab95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x6ab960: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6ab960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ab964: 0x8de7001c  lw          $a3, 0x1C($t7)
    ctx->pc = 0x6ab964u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x6ab968: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ab968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ab96c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6ab96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6ab970: 0x8de90020  lw          $t1, 0x20($t7)
    ctx->pc = 0x6ab970u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x6ab974: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x6ab974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x6ab978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ab978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ab97c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6ab97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6ab980: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6ab980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6ab984: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6ab984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6ab988: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6ab988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6ab98c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ab98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ab990: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6ab990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6ab994: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x6ab994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6ab998: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6ab998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6ab99c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x6ab99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6ab9a0: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x6ab9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x6ab9a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ab9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ab9a8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6ab9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6ab9ac: 0x8d670008  lw          $a3, 0x8($t3)
    ctx->pc = 0x6ab9acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6ab9b0: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x6ab9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x6ab9b4: 0x8d890008  lw          $t1, 0x8($t4)
    ctx->pc = 0x6ab9b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ab9b8: 0xc1aad58  jal         func_6AB560
    ctx->pc = 0x6AB9B8u;
    SET_GPR_U32(ctx, 31, 0x6AB9C0u);
    ctx->pc = 0x6AB9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB9B8u;
    // 0x6ab9bc: 0x8dcb0008  lw          $t3, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AB560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB560u, 0x6AB9B8u, 0x6AB9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB9C0u;
label_6ab9c0:
    // 0x6ab9c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AB9C0u;
    {
        const bool branch_taken_0x6ab9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB9C0u;
        // 0x6ab9c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab9c0) {
            ctx->pc = 0x6AB9D0u;
            goto label_6ab9d0;
        }
    }
    ctx->pc = 0x6AB9C8u;
label_6ab9c8:
    // 0x6ab9c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AB9C8u;
    {
        const bool branch_taken_0x6ab9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB9C8u;
        // 0x6ab9cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab9c8) {
            ctx->pc = 0x6AB9D4u;
            goto label_6ab9d4;
        }
    }
    ctx->pc = 0x6AB9D0u;
label_6ab9d0:
    // 0x6ab9d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ab9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ab9d4:
    // 0x6ab9d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ab9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ab9d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6ab9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ab9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB9DCu;
        // 0x6ab9e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB9E4u;
    // 0x6ab9e4: 0x0  nop
    ctx->pc = 0x6ab9e4u;
    // NOP
}

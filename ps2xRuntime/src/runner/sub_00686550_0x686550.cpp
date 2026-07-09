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

// Function: sub_00686550
// Address: 0x686550 - 0x686658
void sub_00686550_0x686550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686550_0x686550");
#endif

    switch (ctx->pc) {
        case 0x686568u: goto label_686568;
        case 0x686590u: goto label_686590;
        case 0x6865acu: goto label_6865ac;
        case 0x6865c0u: goto label_6865c0;
        case 0x6865e8u: goto label_6865e8;
        case 0x686600u: goto label_686600;
        case 0x686614u: goto label_686614;
        default: break;
    }

    ctx->pc = 0x686550u;

    // 0x686550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x686550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x686554: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x686554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x686558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x686558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68655c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68655cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x686560: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x686560u;
    SET_GPR_U32(ctx, 31, 0x686568u);
    ctx->pc = 0x686564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686560u;
    // 0x686564: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x686560u, 0x686568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686568u;
label_686568:
    // 0x686568: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x686568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68656c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68656cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x686570: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x686570u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x686574: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x686574u;
    {
        const bool branch_taken_0x686574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686574u;
        // 0x686578: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686574) {
            ctx->pc = 0x686594u;
            goto label_686594;
        }
    }
    ctx->pc = 0x68657Cu;
    // 0x68657c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68657cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x686580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x686580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686584: 0x24a5b9b0  addiu       $a1, $a1, -0x4650
    ctx->pc = 0x686584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949296));
    // 0x686588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x686588u;
    SET_GPR_U32(ctx, 31, 0x686590u);
    ctx->pc = 0x68658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686588u;
    // 0x68658c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x686588u, 0x686590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686590u;
label_686590:
    // 0x686590: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x686590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_686594:
    // 0x686594: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x686594u;
    {
        const bool branch_taken_0x686594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686594u;
        // 0x686598: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686594) {
            ctx->pc = 0x6865DCu;
            goto label_6865dc;
        }
    }
    ctx->pc = 0x68659Cu;
    // 0x68659c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x68659cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6865a0: 0x24a5b9d8  addiu       $a1, $a1, -0x4628
    ctx->pc = 0x6865a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949336));
    // 0x6865a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6865A4u;
    SET_GPR_U32(ctx, 31, 0x6865ACu);
    ctx->pc = 0x6865A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6865A4u;
    // 0x6865a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6865A4u, 0x6865ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6865ACu;
label_6865ac:
    // 0x6865ac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6865acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6865b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6865b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6865b4: 0x24a5ba00  addiu       $a1, $a1, -0x4600
    ctx->pc = 0x6865b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949376));
    // 0x6865b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6865B8u;
    SET_GPR_U32(ctx, 31, 0x6865C0u);
    ctx->pc = 0x6865BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6865B8u;
    // 0x6865bc: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6865B8u, 0x6865C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6865C0u;
label_6865c0:
    // 0x6865c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6865c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6865c4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6865c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6865c8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6865c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6865cc: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x6865ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x6865d0: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x6865d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B4E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B4E8u, _value); } while (0);
    // 0x6865d4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6865D4u;
    {
        const bool branch_taken_0x6865d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6865D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6865D4u;
        // 0x6865d8: 0xac640094  sw          $a0, 0x94($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6865d4) {
            ctx->pc = 0x686640u;
            goto label_686640;
        }
    }
    ctx->pc = 0x6865DCu;
label_6865dc:
    // 0x6865dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6865dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6865e0: 0xc18ee28  jal         func_63B8A0
    ctx->pc = 0x6865E0u;
    SET_GPR_U32(ctx, 31, 0x6865E8u);
    ctx->pc = 0x6865E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6865E0u;
    // 0x6865e4: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B8A0u, 0x6865E0u, 0x6865E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6865E8u;
label_6865e8:
    // 0x6865e8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x6865e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6865ec: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x6865ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6865f0: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6865F0u;
    {
        const bool branch_taken_0x6865f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6865f0) {
            ctx->pc = 0x6865F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6865F0u;
            // 0x6865f4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6865F8u;
            goto label_6865f8;
        }
    }
    ctx->pc = 0x6865F8u;
label_6865f8:
    // 0x6865f8: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x6865F8u;
    SET_GPR_U32(ctx, 31, 0x686600u);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x6865F8u, 0x686600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686600u;
label_686600:
    // 0x686600: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x686600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x686604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x686604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x686608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68660c: 0xc18ee64  jal         func_63B990
    ctx->pc = 0x68660Cu;
    SET_GPR_U32(ctx, 31, 0x686614u);
    ctx->pc = 0x686610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68660Cu;
    // 0x686610: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B990u, 0x68660Cu, 0x686614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686614u;
label_686614:
    // 0x686614: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x686614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686618: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x686618u;
    {
        const bool branch_taken_0x686618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x68661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686618u;
        // 0x68661c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686618) {
            ctx->pc = 0x68662Cu;
            goto label_68662c;
        }
    }
    ctx->pc = 0x686620u;
    // 0x686620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686624: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x686624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x686628: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x686628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_68662c:
    // 0x68662c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68662cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x686630: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x686630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686634: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x686634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x686638: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x686638u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B4E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B4E8u, _value); } while (0);
    // 0x68663c: 0xac440094  sw          $a0, 0x94($v0)
    ctx->pc = 0x68663cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B564u, _value); } while (0);
label_686640:
    // 0x686640: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x686640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x686644: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x686644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x686648: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x686648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68664c: 0x3e00008  jr          $ra
    ctx->pc = 0x68664Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68664Cu;
        // 0x686650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68664Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686654u;
    // 0x686654: 0x0  nop
    ctx->pc = 0x686654u;
    // NOP
}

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

// Function: FUN_004b7550
// Address: 0x4b7550 - 0x4b7610
void FUN_004b7550_0x4b7550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b7550_0x4b7550");
#endif

    switch (ctx->pc) {
        case 0x4b75e0u: goto label_4b75e0;
        case 0x4b75fcu: goto label_4b75fc;
        default: break;
    }

    ctx->pc = 0x4b7550u;

    // 0x4b7550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b7550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b7554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b7554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b7558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b7558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b755c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b755cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7564: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4b7564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4b7568: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b7568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b756c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4b756cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4b7570: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x4b7570u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7574: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b7574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b7578: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4b7578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b757c: 0xa2230009  sb          $v1, 0x9($s1)
    ctx->pc = 0x4b757cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7580: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x4b7580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x4b7584: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x4b7584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x4b7588: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x4b7588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b758c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b758cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b7590: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4b7590u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4b7594: 0xa223000b  sb          $v1, 0xB($s1)
    ctx->pc = 0x4b7594u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7598: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b759c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b75a0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4b75a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4b75a4: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b75a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4b75a8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b75a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b75ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b75acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b75b0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b75b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b75b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B75B4u;
    {
        const bool branch_taken_0x4b75b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B75B4u;
        // 0x4b75b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b75b4) {
            ctx->pc = 0x4B75F0u;
            goto label_4b75f0;
        }
    }
    ctx->pc = 0x4B75BCu;
    // 0x4b75bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b75c0: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x4b75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x4b75c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b75c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b75c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b75c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b75cc: 0x800008  jr          $a0
    ctx->pc = 0x4B75CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B75D4u: goto label_4b75d4;
            case 0x4B75E8u: goto label_4b75e8;
            case 0x4B75F0u: goto label_4b75f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B75CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B75D4u;
label_4b75d4:
    // 0x4b75d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b75d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b75d8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4B75D8u;
    SET_GPR_U32(ctx, 31, 0x4B75E0u);
    ctx->pc = 0x4B75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B75D8u;
    // 0x4b75dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4B75D8u, 0x4B75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B75E0u;
label_4b75e0:
    // 0x4b75e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B75E0u;
    {
        const bool branch_taken_0x4b75e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B75E0u;
        // 0x4b75e4: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b75e0) {
            ctx->pc = 0x4B75F0u;
            goto label_4b75f0;
        }
    }
    ctx->pc = 0x4B75E8u;
label_4b75e8:
    // 0x4b75e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4b75e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b75ec: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4b75ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_4b75f0:
    // 0x4b75f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b75f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b75f4: 0xc12dc76  jal         func_4B71D8
    ctx->pc = 0x4B75F4u;
    SET_GPR_U32(ctx, 31, 0x4B75FCu);
    ctx->pc = 0x4B75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B75F4u;
    // 0x4b75f8: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B71D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B71D8u, 0x4B75F4u, 0x4B75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B75FCu;
label_4b75fc:
    // 0x4b75fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b75fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b7600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b7604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7608: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7608u;
        // 0x4b760c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7610u;
}

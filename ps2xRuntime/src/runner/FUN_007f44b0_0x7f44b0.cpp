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

// Function: FUN_007f44b0
// Address: 0x7f44b0 - 0x7f4590
void FUN_007f44b0_0x7f44b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f44b0_0x7f44b0");
#endif

    switch (ctx->pc) {
        case 0x7f44ecu: goto label_7f44ec;
        case 0x7f4514u: goto label_7f4514;
        case 0x7f4530u: goto label_7f4530;
        case 0x7f4544u: goto label_7f4544;
        case 0x7f4554u: goto label_7f4554;
        case 0x7f4578u: goto label_7f4578;
        default: break;
    }

    ctx->pc = 0x7f44b0u;

    // 0x7f44b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f44b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f44b4: 0x93822000  lbu         $v0, 0x2000($gp)
    ctx->pc = 0x7f44b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8192)));
    // 0x7f44b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f44b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f44bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f44bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f44c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f44c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f44c4: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7F44C4u;
    {
        const bool branch_taken_0x7f44c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F44C4u;
        // 0x7f44c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f44c4) {
            ctx->pc = 0x7F4568u;
            goto label_7f4568;
        }
    }
    ctx->pc = 0x7F44CCu;
    // 0x7f44cc: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f44ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f44d0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x7f44d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f44d4: 0x250843e0  addiu       $t0, $t0, 0x43E0
    ctx->pc = 0x7f44d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17376));
    // 0x7f44d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f44d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f44dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f44dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f44e0: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x7f44e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x7f44e4: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7F44E4u;
    SET_GPR_U32(ctx, 31, 0x7F44ECu);
    ctx->pc = 0x7F44E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F44E4u;
    // 0x7f44e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7F44E4u, 0x7F44ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F44ECu;
label_7f44ec:
    // 0x7f44ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7F44ECu;
    {
        const bool branch_taken_0x7f44ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F44ECu;
        // 0x7f44f0: 0xaf822004  sw          $v0, 0x2004($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f44ec) {
            ctx->pc = 0x7F454Cu;
            goto label_7f454c;
        }
    }
    ctx->pc = 0x7F44F4u;
    // 0x7f44f4: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f44f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f44f8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7f44f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f44fc: 0x250842f8  addiu       $t0, $t0, 0x42F8
    ctx->pc = 0x7f44fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17144));
    // 0x7f4500: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f4500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f4504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f4504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4508: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x7f4508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7f450c: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7F450Cu;
    SET_GPR_U32(ctx, 31, 0x7F4514u);
    ctx->pc = 0x7F4510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F450Cu;
    // 0x7f4510: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7F450Cu, 0x7F4514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4514u;
label_7f4514:
    // 0x7f4514: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F4514u;
    {
        const bool branch_taken_0x7f4514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4514u;
        // 0x7f4518: 0xaf822008  sw          $v0, 0x2008($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4514) {
            ctx->pc = 0x7F454Cu;
            goto label_7f454c;
        }
    }
    ctx->pc = 0x7F451Cu;
    // 0x7f451c: 0x9222000a  lbu         $v0, 0xA($s1)
    ctx->pc = 0x7f451cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7f4520: 0xa3825a34  sb          $v0, 0x5A34($gp)
    ctx->pc = 0x7f4520u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23092), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f4524: 0x9224000a  lbu         $a0, 0xA($s1)
    ctx->pc = 0x7f4524u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7f4528: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x7F4528u;
    SET_GPR_U32(ctx, 31, 0x7F4530u);
    ctx->pc = 0x7F452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4528u;
    // 0x7f452c: 0x9225000b  lbu         $a1, 0xB($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x7F4528u, 0x7F4530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4530u;
label_7f4530:
    // 0x7f4530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f4530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4534: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F4534u;
    {
        const bool branch_taken_0x7f4534 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4534u;
        // 0x7f4538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4534) {
            ctx->pc = 0x7F455Cu;
            goto label_7f455c;
        }
    }
    ctx->pc = 0x7F453Cu;
    // 0x7f453c: 0xc1fd312  jal         func_7F4C48
    ctx->pc = 0x7F453Cu;
    SET_GPR_U32(ctx, 31, 0x7F4544u);
    ctx->pc = 0x7F4540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F453Cu;
    // 0x7f4540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4C48u, 0x7F453Cu, 0x7F4544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4544u;
label_7f4544:
    // 0x7f4544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F4544u;
    {
        const bool branch_taken_0x7f4544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4544u;
        // 0x7f4548: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4544) {
            ctx->pc = 0x7F4558u;
            goto label_7f4558;
        }
    }
    ctx->pc = 0x7F454Cu;
label_7f454c:
    // 0x7f454c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7F454Cu;
    SET_GPR_U32(ctx, 31, 0x7F4554u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7F454Cu, 0x7F4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4554u;
label_7f4554:
    // 0x7f4554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f4554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f4558:
    // 0x7f4558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f4558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f455c:
    // 0x7f455c: 0xaf805a38  sw          $zero, 0x5A38($gp)
    ctx->pc = 0x7f455cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23096), GPR_U32(ctx, 0));
    // 0x7f4560: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F4560u;
    {
        const bool branch_taken_0x7f4560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4560u;
        // 0x7f4564: 0xa3822000  sb          $v0, 0x2000($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8192), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4560) {
            ctx->pc = 0x7F4570u;
            goto label_7f4570;
        }
    }
    ctx->pc = 0x7F4568u;
label_7f4568:
    // 0x7f4568: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7f4568u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7f456c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7f456cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7f4570:
    // 0x7f4570: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F4570u;
    SET_GPR_U32(ctx, 31, 0x7F4578u);
    ctx->pc = 0x7F4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4570u;
    // 0x7f4574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F4570u, 0x7F4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4578u;
label_7f4578:
    // 0x7f4578: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f4578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f457c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f457cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4580: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f4580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f4584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4588: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4588u;
        // 0x7f458c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4590u;
}

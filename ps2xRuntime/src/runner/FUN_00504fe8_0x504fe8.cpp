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

// Function: FUN_00504fe8
// Address: 0x504fe8 - 0x5050a4
void FUN_00504fe8_0x504fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504fe8_0x504fe8");
#endif

    switch (ctx->pc) {
        case 0x50501cu: goto label_50501c;
        case 0x505028u: goto label_505028;
        case 0x505048u: goto label_505048;
        case 0x505054u: goto label_505054;
        case 0x50507cu: goto label_50507c;
        default: break;
    }

    ctx->pc = 0x504fe8u;

    // 0x504fe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x504fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x504fec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x504fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x504ff0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x504ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x504ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504ff8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504ffc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x505000: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x505000u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x505004: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x505004u;
    {
        const bool branch_taken_0x505004 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x505008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505004u;
        // 0x505008: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505004) {
            ctx->pc = 0x505030u;
            goto label_505030;
        }
    }
    ctx->pc = 0x50500Cu;
    // 0x50500c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x505010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505014: 0xc181632  jal         func_6058C8
    ctx->pc = 0x505014u;
    SET_GPR_U32(ctx, 31, 0x50501Cu);
    ctx->pc = 0x505018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505014u;
    // 0x505018: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x505014u, 0x50501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50501Cu;
label_50501c:
    // 0x50501c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505020: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x505020u;
    SET_GPR_U32(ctx, 31, 0x505028u);
    ctx->pc = 0x505024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505020u;
    // 0x505024: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x505020u, 0x505028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505028u;
label_505028:
    // 0x505028: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x505028u;
    {
        const bool branch_taken_0x505028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505028u;
        // 0x50502c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505028) {
            ctx->pc = 0x505058u;
            goto label_505058;
        }
    }
    ctx->pc = 0x505030u;
label_505030:
    // 0x505030: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x505030u;
    {
        const bool branch_taken_0x505030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x505030) {
            ctx->pc = 0x505034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505030u;
            // 0x505034: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505058u;
            goto label_505058;
        }
    }
    ctx->pc = 0x505038u;
    // 0x505038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50503c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50503cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505040: 0xc181632  jal         func_6058C8
    ctx->pc = 0x505040u;
    SET_GPR_U32(ctx, 31, 0x505048u);
    ctx->pc = 0x505044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505040u;
    // 0x505044: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x505040u, 0x505048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505048u;
label_505048:
    // 0x505048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50504c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50504Cu;
    SET_GPR_U32(ctx, 31, 0x505054u);
    ctx->pc = 0x505050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50504Cu;
    // 0x505050: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50504Cu, 0x505054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505054u;
label_505054:
    // 0x505054: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x505054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_505058:
    // 0x505058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50505c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x50505cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x505060: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x505060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505064: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x505064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x505068: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x505068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x50506c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50506cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x505070: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x505070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x505074: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x505074u;
    SET_GPR_U32(ctx, 31, 0x50507Cu);
    ctx->pc = 0x505078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505074u;
    // 0x505078: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x505074u, 0x50507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50507Cu;
label_50507c:
    // 0x50507c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x50507cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505080: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x505080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505084: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x505084u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x505088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x505088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50508c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50508cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x505090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505094: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x505094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x505098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50509c: 0x3e00008  jr          $ra
    ctx->pc = 0x50509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5050A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50509Cu;
        // 0x5050a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5050A4u;
}

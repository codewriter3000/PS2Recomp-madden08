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

// Function: FUN_002abf70
// Address: 0x2abf70 - 0x2ac028
void FUN_002abf70_0x2abf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002abf70_0x2abf70");
#endif

    switch (ctx->pc) {
        case 0x2abf98u: goto label_2abf98;
        case 0x2abfbcu: goto label_2abfbc;
        case 0x2abfc4u: goto label_2abfc4;
        case 0x2ac000u: goto label_2ac000;
        default: break;
    }

    ctx->pc = 0x2abf70u;

    // 0x2abf70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2abf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2abf74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2abf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2abf78: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2abf78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2abf7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2abf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2abf80: 0x8e026208  lw          $v0, 0x6208($s0)
    ctx->pc = 0x2abf80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886208u));
    // 0x2abf84: 0x26116208  addiu       $s1, $s0, 0x6208
    ctx->pc = 0x2abf84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 25096));
    // 0x2abf88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ABF88u;
    {
        const bool branch_taken_0x2abf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABF88u;
        // 0x2abf8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abf88) {
            ctx->pc = 0x2ABF98u;
            goto label_2abf98;
        }
    }
    ctx->pc = 0x2ABF90u;
    // 0x2abf90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2ABF90u;
    SET_GPR_U32(ctx, 31, 0x2ABF98u);
    ctx->pc = 0x2ABF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF90u;
    // 0x2abf94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2ABF90u, 0x2ABF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF98u;
label_2abf98:
    // 0x2abf98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2abf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2abf9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2abf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2abfa0: 0x8c842f3c  lw          $a0, 0x2F3C($a0)
    ctx->pc = 0x2abfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F3Cu));
    // 0x2abfa4: 0xae006208  sw          $zero, 0x6208($s0)
    ctx->pc = 0x2abfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 25096), GPR_U32(ctx, 0));
    // 0x2abfa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2abfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2abfac: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2abfacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2abfb0: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2abfb0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2abfb4: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2ABFB4u;
    SET_GPR_U32(ctx, 31, 0x2ABFBCu);
    ctx->pc = 0x2ABFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABFB4u;
    // 0x2abfb8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2ABFB4u, 0x2ABFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABFBCu;
label_2abfbc:
    // 0x2abfbc: 0xc0aae08  jal         func_2AB820
    ctx->pc = 0x2ABFBCu;
    SET_GPR_U32(ctx, 31, 0x2ABFC4u);
    ctx->pc = 0x2ABFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABFBCu;
    // 0x2abfc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB820u, 0x2ABFBCu, 0x2ABFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABFC4u;
label_2abfc4:
    // 0x2abfc4: 0x8f830140  lw          $v1, 0x140($gp)
    ctx->pc = 0x2abfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 320)));
    // 0x2abfc8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2abfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2abfcc: 0x2484d978  addiu       $a0, $a0, -0x2688
    ctx->pc = 0x2abfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957432));
    // 0x2abfd0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2abfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2abfd4: 0x3c084955  lui         $t0, 0x4955
    ctx->pc = 0x2abfd4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18773 << 16));
    // 0x2abfd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2abfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2abfdc: 0x8f8a0144  lw          $t2, 0x144($gp)
    ctx->pc = 0x2abfdcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 324)));
    // 0x2abfe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2abfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2abfe4: 0x24a5fb80  addiu       $a1, $a1, -0x480
    ctx->pc = 0x2abfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966144));
    // 0x2abfe8: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x2abfe8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2abfec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2abfecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abff0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2abff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abff4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2abff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABFF8u;
    SET_GPR_U32(ctx, 31, 0x2AC000u);
    ctx->pc = 0x2ABFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABFF8u;
    // 0x2abffc: 0x3508534f  ori         $t0, $t0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABFF8u, 0x2AC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC000u;
label_2ac000:
    // 0x2ac000: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC000u;
    {
        const bool branch_taken_0x2ac000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ac000) {
            ctx->pc = 0x2AC004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC000u;
            // 0x2ac004: 0xaf8057c8  sw          $zero, 0x57C8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 22472), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC014u;
            goto label_2ac014;
        }
    }
    ctx->pc = 0x2AC008u;
    // 0x2ac008: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2ac008u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac00c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ac00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ac010: 0xac222f38  sw          $v0, 0x2F38($at)
    ctx->pc = 0x2ac010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F38u, _value); } while (0);
label_2ac014:
    // 0x2ac014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ac014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac018: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ac018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac020: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC020u;
        // 0x2ac024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC028u;
}

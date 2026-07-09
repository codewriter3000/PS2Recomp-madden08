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

// Function: FUN_0067ffb8
// Address: 0x67ffb8 - 0x680090
void FUN_0067ffb8_0x67ffb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ffb8_0x67ffb8");
#endif

    switch (ctx->pc) {
        case 0x67ffe8u: goto label_67ffe8;
        case 0x67fff8u: goto label_67fff8;
        case 0x680018u: goto label_680018;
        case 0x680028u: goto label_680028;
        case 0x680038u: goto label_680038;
        case 0x680060u: goto label_680060;
        case 0x680078u: goto label_680078;
        default: break;
    }

    ctx->pc = 0x67ffb8u;

    // 0x67ffb8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x67ffb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x67ffbc: 0x9382a626  lbu         $v0, -0x59DA($gp)
    ctx->pc = 0x67ffbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944294)));
    // 0x67ffc0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x67ffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x67ffc4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x67ffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x67ffc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67ffc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ffcc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x67ffccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x67ffd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x67ffd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ffd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x67ffd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x67ffd8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x67FFD8u;
    {
        const bool branch_taken_0x67ffd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FFD8u;
        // 0x67ffdc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ffd8) {
            ctx->pc = 0x680078u;
            goto label_680078;
        }
    }
    ctx->pc = 0x67FFE0u;
    // 0x67ffe0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67FFE0u;
    SET_GPR_U32(ctx, 31, 0x67FFE8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67FFE0u, 0x67FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FFE8u;
label_67ffe8:
    // 0x67ffe8: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x67FFE8u;
    {
        const bool branch_taken_0x67ffe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67ffe8) {
            ctx->pc = 0x67FFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FFE8u;
            // 0x67ffec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68007Cu;
            goto label_68007c;
        }
    }
    ctx->pc = 0x67FFF0u;
    // 0x67fff0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x67FFF0u;
    SET_GPR_U32(ctx, 31, 0x67FFF8u);
    ctx->pc = 0x67FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FFF0u;
    // 0x67fff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x67FFF0u, 0x67FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FFF8u;
label_67fff8:
    // 0x67fff8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FFF8u;
    {
        const bool branch_taken_0x67fff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67fff8) {
            ctx->pc = 0x67FFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FFF8u;
            // 0x67fffc: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680010u;
            goto label_680010;
        }
    }
    ctx->pc = 0x680000u;
    // 0x680000: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x680000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x680004: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x680004u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x680008: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x680008u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x68000c: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x68000cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_680010:
    // 0x680010: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x680010u;
    SET_GPR_U32(ctx, 31, 0x680018u);
    ctx->pc = 0x680014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680010u;
    // 0x680014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x680010u, 0x680018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680018u;
label_680018:
    // 0x680018: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x680018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x68001c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68001cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680020: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x680020u;
    SET_GPR_U32(ctx, 31, 0x680028u);
    ctx->pc = 0x680024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680020u;
    // 0x680024: 0xafb20028  sw          $s2, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x680020u, 0x680028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680028u;
label_680028:
    // 0x680028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x680028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68002c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x68002cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x680030: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x680030u;
    SET_GPR_U32(ctx, 31, 0x680038u);
    ctx->pc = 0x680034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680030u;
    // 0x680034: 0xafb00038  sw          $s0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x680030u, 0x680038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680038u;
label_680038:
    // 0x680038: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x680038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68003c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x68003cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x680040: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x680040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x680044: 0x24030fa0  addiu       $v1, $zero, 0xFA0
    ctx->pc = 0x680044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    // 0x680048: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x680048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x68004c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x68004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x680050: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x680050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x680054: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x680054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x680058: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x680058u;
    SET_GPR_U32(ctx, 31, 0x680060u);
    ctx->pc = 0x68005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680058u;
    // 0x68005c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x680058u, 0x680060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680060u;
label_680060:
    // 0x680060: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x680060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x680064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680068: 0x34a5002e  ori         $a1, $a1, 0x2E
    ctx->pc = 0x680068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46);
    // 0x68006c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x68006cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x680070: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x680070u;
    SET_GPR_U32(ctx, 31, 0x680078u);
    ctx->pc = 0x680074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680070u;
    // 0x680074: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x680070u, 0x680078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680078u;
label_680078:
    // 0x680078: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x680078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_68007c:
    // 0x68007c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68007cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x680080: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x680080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x680084: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x680084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x680088: 0x3e00008  jr          $ra
    ctx->pc = 0x680088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680088u;
        // 0x68008c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680090u;
}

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

// Function: FUN_006abcd8
// Address: 0x6abcd8 - 0x6abe00
void FUN_006abcd8_0x6abcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006abcd8_0x6abcd8");
#endif

    switch (ctx->pc) {
        case 0x6abcf0u: goto label_6abcf0;
        case 0x6abcf8u: goto label_6abcf8;
        case 0x6abd04u: goto label_6abd04;
        case 0x6abd1cu: goto label_6abd1c;
        case 0x6abd24u: goto label_6abd24;
        case 0x6abd44u: goto label_6abd44;
        case 0x6abd50u: goto label_6abd50;
        case 0x6abd70u: goto label_6abd70;
        case 0x6abd80u: goto label_6abd80;
        case 0x6abd8cu: goto label_6abd8c;
        case 0x6abdacu: goto label_6abdac;
        case 0x6abdb8u: goto label_6abdb8;
        case 0x6abdc4u: goto label_6abdc4;
        case 0x6abdccu: goto label_6abdcc;
        case 0x6abde0u: goto label_6abde0;
        default: break;
    }

    ctx->pc = 0x6abcd8u;

    // 0x6abcd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6abcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6abcdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6abcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6abce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6abce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6abce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6abce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6abce8: 0xc1aaf80  jal         func_6ABE00
    ctx->pc = 0x6ABCE8u;
    SET_GPR_U32(ctx, 31, 0x6ABCF0u);
    ctx->pc = 0x6ABCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABCE8u;
    // 0x6abcec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ABE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABE00u, 0x6ABCE8u, 0x6ABCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABCF0u;
label_6abcf0:
    // 0x6abcf0: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6ABCF0u;
    SET_GPR_U32(ctx, 31, 0x6ABCF8u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6ABCF0u, 0x6ABCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABCF8u;
label_6abcf8:
    // 0x6abcf8: 0xaf82b6f4  sw          $v0, -0x490C($gp)
    ctx->pc = 0x6abcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948596), GPR_U32(ctx, 2));
    // 0x6abcfc: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6ABCFCu;
    SET_GPR_U32(ctx, 31, 0x6ABD04u);
    ctx->pc = 0x6ABD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABCFCu;
    // 0x6abd00: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6ABCFCu, 0x6ABD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD04u;
label_6abd04:
    // 0x6abd04: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6abd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6abd08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6abd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6abd0c: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x6ABD0Cu;
    {
        const bool branch_taken_0x6abd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6abd0c) {
            ctx->pc = 0x6ABD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ABD0Cu;
            // 0x6abd10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ABDF0u;
            goto label_6abdf0;
        }
    }
    ctx->pc = 0x6ABD14u;
    // 0x6abd14: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6ABD14u;
    SET_GPR_U32(ctx, 31, 0x6ABD1Cu);
    ctx->pc = 0x6ABD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD14u;
    // 0x6abd18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6ABD14u, 0x6ABD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD1Cu;
label_6abd1c:
    // 0x6abd1c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABD1Cu;
    SET_GPR_U32(ctx, 31, 0x6ABD24u);
    ctx->pc = 0x6ABD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD1Cu;
    // 0x6abd20: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABD1Cu, 0x6ABD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD24u;
label_6abd24:
    // 0x6abd24: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6ABD24u;
    {
        const bool branch_taken_0x6abd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABD24u;
        // 0x6abd28: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abd24) {
            ctx->pc = 0x6ABDC4u;
            goto label_6abdc4;
        }
    }
    ctx->pc = 0x6ABD2Cu;
    // 0x6abd2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6abd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abd30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6abd30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abd34: 0x24a52df8  addiu       $a1, $a1, 0x2DF8
    ctx->pc = 0x6abd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11768));
    // 0x6abd38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6abd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abd3c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6ABD3Cu;
    SET_GPR_U32(ctx, 31, 0x6ABD44u);
    ctx->pc = 0x6ABD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD3Cu;
    // 0x6abd40: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6ABD3Cu, 0x6ABD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD44u;
label_6abd44:
    // 0x6abd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6abd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abd48: 0xc1aaee0  jal         func_6ABB80
    ctx->pc = 0x6ABD48u;
    SET_GPR_U32(ctx, 31, 0x6ABD50u);
    ctx->pc = 0x6ABD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD48u;
    // 0x6abd4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ABB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABB80u, 0x6ABD48u, 0x6ABD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD50u;
label_6abd50:
    // 0x6abd50: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6abd50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6abd54: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6abd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6abd58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6abd58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abd5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6abd5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abd60: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6abd60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abd64: 0x24450028  addiu       $a1, $v0, 0x28
    ctx->pc = 0x6abd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x6abd68: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x6ABD68u;
    SET_GPR_U32(ctx, 31, 0x6ABD70u);
    ctx->pc = 0x6ABD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD68u;
    // 0x6abd6c: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x6ABD68u, 0x6ABD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD70u;
label_6abd70:
    // 0x6abd70: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6abd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6abd74: 0xa390b6f1  sb          $s0, -0x490F($gp)
    ctx->pc = 0x6abd74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948593), (uint8_t)GPR_U32(ctx, 16));
    // 0x6abd78: 0xc1bceb8  jal         func_6F3AE0
    ctx->pc = 0x6ABD78u;
    SET_GPR_U32(ctx, 31, 0x6ABD80u);
    ctx->pc = 0x6ABD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD78u;
    // 0x6abd7c: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3AE0u, 0x6ABD78u, 0x6ABD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD80u;
label_6abd80:
    // 0x6abd80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6abd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abd84: 0xc1aaee0  jal         func_6ABB80
    ctx->pc = 0x6ABD84u;
    SET_GPR_U32(ctx, 31, 0x6ABD8Cu);
    ctx->pc = 0x6ABD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABD84u;
    // 0x6abd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ABB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABB80u, 0x6ABD84u, 0x6ABD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABD8Cu;
label_6abd8c:
    // 0x6abd8c: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6abd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6abd90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6abd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abd94: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6abd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6abd98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6abd98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6abd9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6abd9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abda0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6abda0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abda4: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x6ABDA4u;
    SET_GPR_U32(ctx, 31, 0x6ABDACu);
    ctx->pc = 0x6ABDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABDA4u;
    // 0x6abda8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x6ABDA4u, 0x6ABDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABDACu;
label_6abdac:
    // 0x6abdac: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6abdacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6abdb0: 0xc1bceb8  jal         func_6F3AE0
    ctx->pc = 0x6ABDB0u;
    SET_GPR_U32(ctx, 31, 0x6ABDB8u);
    ctx->pc = 0x6ABDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABDB0u;
    // 0x6abdb4: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3AE0u, 0x6ABDB0u, 0x6ABDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABDB8u;
label_6abdb8:
    // 0x6abdb8: 0xa390b6f2  sb          $s0, -0x490E($gp)
    ctx->pc = 0x6abdb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948594), (uint8_t)GPR_U32(ctx, 16));
    // 0x6abdbc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6ABDBCu;
    SET_GPR_U32(ctx, 31, 0x6ABDC4u);
    ctx->pc = 0x6ABDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABDBCu;
    // 0x6abdc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6ABDBCu, 0x6ABDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABDC4u;
label_6abdc4:
    // 0x6abdc4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABDC4u;
    SET_GPR_U32(ctx, 31, 0x6ABDCCu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABDC4u, 0x6ABDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABDCCu;
label_6abdcc:
    // 0x6abdcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6abdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abdd0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x6abdd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6abdd4: 0xa380b6f0  sb          $zero, -0x4910($gp)
    ctx->pc = 0x6abdd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948592), (uint8_t)GPR_U32(ctx, 0));
    // 0x6abdd8: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x6ABDD8u;
    SET_GPR_U32(ctx, 31, 0x6ABDE0u);
    ctx->pc = 0x6ABDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABDD8u;
    // 0x6abddc: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x6ABDD8u, 0x6ABDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABDE0u;
label_6abde0:
    // 0x6abde0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABDE0u;
    {
        const bool branch_taken_0x6abde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ABDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABDE0u;
        // 0x6abde4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abde0) {
            ctx->pc = 0x6ABDF0u;
            goto label_6abdf0;
        }
    }
    ctx->pc = 0x6ABDE8u;
    // 0x6abde8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6abde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abdec: 0xa382b6f0  sb          $v0, -0x4910($gp)
    ctx->pc = 0x6abdecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948592), (uint8_t)GPR_U32(ctx, 2));
label_6abdf0:
    // 0x6abdf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6abdf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abdf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6abdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABDF8u;
        // 0x6abdfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABE00u;
}

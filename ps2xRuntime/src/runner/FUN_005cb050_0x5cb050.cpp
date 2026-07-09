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

// Function: FUN_005cb050
// Address: 0x5cb050 - 0x5cb340
void FUN_005cb050_0x5cb050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cb050_0x5cb050");
#endif

    switch (ctx->pc) {
        case 0x5cb06cu: goto label_5cb06c;
        case 0x5cb074u: goto label_5cb074;
        case 0x5cb0a0u: goto label_5cb0a0;
        case 0x5cb0b4u: goto label_5cb0b4;
        case 0x5cb0c4u: goto label_5cb0c4;
        case 0x5cb0d0u: goto label_5cb0d0;
        case 0x5cb0e0u: goto label_5cb0e0;
        case 0x5cb0e8u: goto label_5cb0e8;
        case 0x5cb12cu: goto label_5cb12c;
        case 0x5cb144u: goto label_5cb144;
        case 0x5cb15cu: goto label_5cb15c;
        case 0x5cb178u: goto label_5cb178;
        case 0x5cb194u: goto label_5cb194;
        case 0x5cb1b4u: goto label_5cb1b4;
        case 0x5cb1c0u: goto label_5cb1c0;
        case 0x5cb1ccu: goto label_5cb1cc;
        case 0x5cb1d8u: goto label_5cb1d8;
        case 0x5cb1e8u: goto label_5cb1e8;
        case 0x5cb1f4u: goto label_5cb1f4;
        case 0x5cb20cu: goto label_5cb20c;
        case 0x5cb218u: goto label_5cb218;
        case 0x5cb228u: goto label_5cb228;
        case 0x5cb234u: goto label_5cb234;
        case 0x5cb248u: goto label_5cb248;
        case 0x5cb254u: goto label_5cb254;
        case 0x5cb278u: goto label_5cb278;
        case 0x5cb294u: goto label_5cb294;
        case 0x5cb2a0u: goto label_5cb2a0;
        case 0x5cb2b0u: goto label_5cb2b0;
        case 0x5cb2bcu: goto label_5cb2bc;
        case 0x5cb2c8u: goto label_5cb2c8;
        case 0x5cb2dcu: goto label_5cb2dc;
        case 0x5cb2e8u: goto label_5cb2e8;
        case 0x5cb2f4u: goto label_5cb2f4;
        case 0x5cb300u: goto label_5cb300;
        case 0x5cb318u: goto label_5cb318;
        case 0x5cb324u: goto label_5cb324;
        default: break;
    }

    ctx->pc = 0x5cb050u;

    // 0x5cb050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cb050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cb054: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cb054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cb058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cb058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cb05c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cb05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cb060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb064: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB064u;
    SET_GPR_U32(ctx, 31, 0x5CB06Cu);
    ctx->pc = 0x5CB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB064u;
    // 0x5cb068: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB064u, 0x5CB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB06Cu;
label_5cb06c:
    // 0x5cb06c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CB06Cu;
    SET_GPR_U32(ctx, 31, 0x5CB074u);
    ctx->pc = 0x5CB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB06Cu;
    // 0x5cb070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CB06Cu, 0x5CB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB074u;
label_5cb074:
    // 0x5cb074: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5cb074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cb078: 0x104300aa  beq         $v0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x5CB078u;
    {
        const bool branch_taken_0x5cb078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB078u;
        // 0x5cb07c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb078) {
            ctx->pc = 0x5CB324u;
            goto label_5cb324;
        }
    }
    ctx->pc = 0x5CB080u;
    // 0x5cb080: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB080u;
    {
        const bool branch_taken_0x5cb080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB080u;
        // 0x5cb084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb080) {
            ctx->pc = 0x5CB090u;
            goto label_5cb090;
        }
    }
    ctx->pc = 0x5CB088u;
    // 0x5cb088: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5cb088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5cb08c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5cb08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5cb090:
    // 0x5cb090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CB090u;
    {
        const bool branch_taken_0x5cb090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB090u;
        // 0x5cb094: 0x8f84996c  lw          $a0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb090) {
            ctx->pc = 0x5CB0ACu;
            goto label_5cb0ac;
        }
    }
    ctx->pc = 0x5CB098u;
    // 0x5cb098: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x5CB098u;
    SET_GPR_U32(ctx, 31, 0x5CB0A0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5CB098u, 0x5CB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0A0u;
label_5cb0a0:
    // 0x5cb0a0: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x5CB0A0u;
    {
        const bool branch_taken_0x5cb0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB0A0u;
        // 0x5cb0a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb0a0) {
            ctx->pc = 0x5CB328u;
            goto label_5cb328;
        }
    }
    ctx->pc = 0x5CB0A8u;
    // 0x5cb0a8: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cb0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
label_5cb0ac:
    // 0x5cb0ac: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CB0ACu;
    SET_GPR_U32(ctx, 31, 0x5CB0B4u);
    ctx->pc = 0x5CB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB0ACu;
    // 0x5cb0b0: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CB0ACu, 0x5CB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0B4u;
label_5cb0b4:
    // 0x5cb0b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5cb0b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb0b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb0bc: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB0BCu;
    SET_GPR_U32(ctx, 31, 0x5CB0C4u);
    ctx->pc = 0x5CB0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB0BCu;
    // 0x5cb0c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB0BCu, 0x5CB0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0C4u;
label_5cb0c4:
    // 0x5cb0c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb0c8: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB0C8u;
    SET_GPR_U32(ctx, 31, 0x5CB0D0u);
    ctx->pc = 0x5CB0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB0C8u;
    // 0x5cb0cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB0C8u, 0x5CB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0D0u;
label_5cb0d0:
    // 0x5cb0d0: 0x12400095  beqz        $s2, . + 4 + (0x95 << 2)
    ctx->pc = 0x5CB0D0u;
    {
        const bool branch_taken_0x5cb0d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB0D0u;
        // 0x5cb0d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb0d0) {
            ctx->pc = 0x5CB328u;
            goto label_5cb328;
        }
    }
    ctx->pc = 0x5CB0D8u;
    // 0x5cb0d8: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CB0D8u;
    SET_GPR_U32(ctx, 31, 0x5CB0E0u);
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CB0D8u, 0x5CB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0E0u;
label_5cb0e0:
    // 0x5cb0e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CB0E0u;
    SET_GPR_U32(ctx, 31, 0x5CB0E8u);
    ctx->pc = 0x5CB0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB0E0u;
    // 0x5cb0e4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CB0E0u, 0x5CB0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB0E8u;
label_5cb0e8:
    // 0x5cb0e8: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb0ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cb0ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb0f0: 0x24070048  addiu       $a3, $zero, 0x48
    ctx->pc = 0x5cb0f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5cb0f4: 0x24080168  addiu       $t0, $zero, 0x168
    ctx->pc = 0x5cb0f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cb0f8: 0x8c6502d4  lw          $a1, 0x2D4($v1)
    ctx->pc = 0x5cb0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 724)));
    // 0x5cb0fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cb0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb100: 0x8c6202d8  lw          $v0, 0x2D8($v1)
    ctx->pc = 0x5cb100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 728)));
    // 0x5cb104: 0xa72818  mult        $a1, $a1, $a3
    ctx->pc = 0x5cb104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5cb108: 0x9226156b  lbu         $a2, 0x156B($s1)
    ctx->pc = 0x5cb108u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5cb10c: 0x483818  mult        $a3, $v0, $t0
    ctx->pc = 0x5cb10cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5cb110: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x5cb110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x5cb114: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x5cb114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5cb118: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x5cb118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5cb11c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x5cb11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5cb120: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x5cb120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x5cb124: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CB124u;
    SET_GPR_U32(ctx, 31, 0x5CB12Cu);
    ctx->pc = 0x5CB128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB124u;
    // 0x5cb128: 0x66280b  movn        $a1, $v1, $a2 (Delay Slot)
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CB124u, 0x5CB12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB12Cu;
label_5cb12c:
    // 0x5cb12c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5CB12Cu;
    {
        const bool branch_taken_0x5cb12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB12Cu;
        // 0x5cb130: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb12c) {
            ctx->pc = 0x5CB25Cu;
            goto label_5cb25c;
        }
    }
    ctx->pc = 0x5CB134u;
    // 0x5cb134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb138: 0x8c4602d0  lw          $a2, 0x2D0($v0)
    ctx->pc = 0x5cb138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
    // 0x5cb13c: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CB13Cu;
    SET_GPR_U32(ctx, 31, 0x5CB144u);
    ctx->pc = 0x5CB140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB13Cu;
    // 0x5cb140: 0x8c4502d4  lw          $a1, 0x2D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CB13Cu, 0x5CB144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB144u;
label_5cb144:
    // 0x5cb144: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb148: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cb148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb14c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb150: 0x8c6602d0  lw          $a2, 0x2D0($v1)
    ctx->pc = 0x5cb150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 720)));
    // 0x5cb154: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CB154u;
    SET_GPR_U32(ctx, 31, 0x5CB15Cu);
    ctx->pc = 0x5CB158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB154u;
    // 0x5cb158: 0x8c6502d4  lw          $a1, 0x2D4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CB154u, 0x5CB15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB15Cu;
label_5cb15c:
    // 0x5cb15c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CB15Cu;
    {
        const bool branch_taken_0x5cb15c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB15Cu;
        // 0x5cb160: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb15c) {
            ctx->pc = 0x5CB17Cu;
            goto label_5cb17c;
        }
    }
    ctx->pc = 0x5CB164u;
    // 0x5cb164: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb16c: 0x8c4602d0  lw          $a2, 0x2D0($v0)
    ctx->pc = 0x5cb16cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
    // 0x5cb170: 0xc1728ea  jal         func_5CA3A8
    ctx->pc = 0x5CB170u;
    SET_GPR_U32(ctx, 31, 0x5CB178u);
    ctx->pc = 0x5CB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB170u;
    // 0x5cb174: 0x8c4502d4  lw          $a1, 0x2D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA3A8u, 0x5CB170u, 0x5CB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB178u;
label_5cb178:
    // 0x5cb178: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cb178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5cb17c:
    // 0x5cb17c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CB17Cu;
    {
        const bool branch_taken_0x5cb17c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB17Cu;
        // 0x5cb180: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb17c) {
            ctx->pc = 0x5CB198u;
            goto label_5cb198;
        }
    }
    ctx->pc = 0x5CB184u;
    // 0x5cb184: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb188: 0x8c4602d0  lw          $a2, 0x2D0($v0)
    ctx->pc = 0x5cb188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
    // 0x5cb18c: 0xc1728ea  jal         func_5CA3A8
    ctx->pc = 0x5CB18Cu;
    SET_GPR_U32(ctx, 31, 0x5CB194u);
    ctx->pc = 0x5CB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB18Cu;
    // 0x5cb190: 0x8c4502d4  lw          $a1, 0x2D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA3A8u, 0x5CB18Cu, 0x5CB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB194u;
label_5cb194:
    // 0x5cb194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cb194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5cb198:
    // 0x5cb198: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5CB198u;
    {
        const bool branch_taken_0x5cb198 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb198) {
            ctx->pc = 0x5CB1FCu;
            goto label_5cb1fc;
        }
    }
    ctx->pc = 0x5CB1A0u;
    // 0x5cb1a0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5CB1A0u;
    {
        const bool branch_taken_0x5cb1a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB1A0u;
        // 0x5cb1a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb1a0) {
            ctx->pc = 0x5CB1E0u;
            goto label_5cb1e0;
        }
    }
    ctx->pc = 0x5CB1A8u;
    // 0x5cb1a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb1ac: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB1ACu;
    SET_GPR_U32(ctx, 31, 0x5CB1B4u);
    ctx->pc = 0x5CB1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1ACu;
    // 0x5cb1b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB1ACu, 0x5CB1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1B4u;
label_5cb1b4:
    // 0x5cb1b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5cb1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb1b8: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB1B8u;
    SET_GPR_U32(ctx, 31, 0x5CB1C0u);
    ctx->pc = 0x5CB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1B8u;
    // 0x5cb1bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB1B8u, 0x5CB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1C0u;
label_5cb1c0:
    // 0x5cb1c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb1c4: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB1C4u;
    SET_GPR_U32(ctx, 31, 0x5CB1CCu);
    ctx->pc = 0x5CB1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1C4u;
    // 0x5cb1c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB1C4u, 0x5CB1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1CCu;
label_5cb1cc:
    // 0x5cb1cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb1d0: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB1D0u;
    SET_GPR_U32(ctx, 31, 0x5CB1D8u);
    ctx->pc = 0x5CB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1D0u;
    // 0x5cb1d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB1D0u, 0x5CB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1D8u;
label_5cb1d8:
    // 0x5cb1d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5CB1D8u;
    {
        const bool branch_taken_0x5cb1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb1d8) {
            ctx->pc = 0x5CB234u;
            goto label_5cb234;
        }
    }
    ctx->pc = 0x5CB1E0u;
label_5cb1e0:
    // 0x5cb1e0: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB1E0u;
    SET_GPR_U32(ctx, 31, 0x5CB1E8u);
    ctx->pc = 0x5CB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1E0u;
    // 0x5cb1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB1E0u, 0x5CB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1E8u;
label_5cb1e8:
    // 0x5cb1e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb1ec: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB1ECu;
    SET_GPR_U32(ctx, 31, 0x5CB1F4u);
    ctx->pc = 0x5CB1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB1ECu;
    // 0x5cb1f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB1ECu, 0x5CB1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB1F4u;
label_5cb1f4:
    // 0x5cb1f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CB1F4u;
    {
        const bool branch_taken_0x5cb1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb1f4) {
            ctx->pc = 0x5CB218u;
            goto label_5cb218;
        }
    }
    ctx->pc = 0x5CB1FCu;
label_5cb1fc:
    // 0x5cb1fc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CB1FCu;
    {
        const bool branch_taken_0x5cb1fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB1FCu;
        // 0x5cb200: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb1fc) {
            ctx->pc = 0x5CB218u;
            goto label_5cb218;
        }
    }
    ctx->pc = 0x5CB204u;
    // 0x5cb204: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB204u;
    SET_GPR_U32(ctx, 31, 0x5CB20Cu);
    ctx->pc = 0x5CB208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB204u;
    // 0x5cb208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB204u, 0x5CB20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB20Cu;
label_5cb20c:
    // 0x5cb20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb210: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB210u;
    SET_GPR_U32(ctx, 31, 0x5CB218u);
    ctx->pc = 0x5CB214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB210u;
    // 0x5cb214: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB210u, 0x5CB218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB218u;
label_5cb218:
    // 0x5cb218: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5cb218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5cb21c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5cb21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5cb220: 0xc163756  jal         func_58DD58
    ctx->pc = 0x5CB220u;
    SET_GPR_U32(ctx, 31, 0x5CB228u);
    ctx->pc = 0x5CB224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB220u;
    // 0x5cb224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD58u, 0x5CB220u, 0x5CB228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB228u;
label_5cb228:
    // 0x5cb228: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb22c: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB22Cu;
    SET_GPR_U32(ctx, 31, 0x5CB234u);
    ctx->pc = 0x5CB230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB22Cu;
    // 0x5cb230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB22Cu, 0x5CB234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB234u;
label_5cb234:
    // 0x5cb234: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5cb234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5cb238: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5cb238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5cb23c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb240: 0xc163756  jal         func_58DD58
    ctx->pc = 0x5CB240u;
    SET_GPR_U32(ctx, 31, 0x5CB248u);
    ctx->pc = 0x5CB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB240u;
    // 0x5cb244: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD58u, 0x5CB240u, 0x5CB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB248u;
label_5cb248:
    // 0x5cb248: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5cb248u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5cb24c: 0xc163756  jal         func_58DD58
    ctx->pc = 0x5CB24Cu;
    SET_GPR_U32(ctx, 31, 0x5CB254u);
    ctx->pc = 0x5CB250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB24Cu;
    // 0x5cb250: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD58u, 0x5CB24Cu, 0x5CB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB254u;
label_5cb254:
    // 0x5cb254: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5CB254u;
    {
        const bool branch_taken_0x5cb254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB254u;
        // 0x5cb258: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb254) {
            ctx->pc = 0x5CB328u;
            goto label_5cb328;
        }
    }
    ctx->pc = 0x5CB25Cu;
label_5cb25c:
    // 0x5cb25c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x5cb25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5cb260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cb260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb264: 0x9222156b  lbu         $v0, 0x156B($s1)
    ctx->pc = 0x5cb264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5483)));
    // 0x5cb268: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x5cb268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5cb26c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cb26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cb270: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CB270u;
    SET_GPR_U32(ctx, 31, 0x5CB278u);
    ctx->pc = 0x5CB274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB270u;
    // 0x5cb274: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CB270u, 0x5CB278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB278u;
label_5cb278:
    // 0x5cb278: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CB278u;
    {
        const bool branch_taken_0x5cb278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB278u;
        // 0x5cb27c: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb278) {
            ctx->pc = 0x5CB2D0u;
            goto label_5cb2d0;
        }
    }
    ctx->pc = 0x5CB280u;
    // 0x5cb280: 0x8c4302d8  lw          $v1, 0x2D8($v0)
    ctx->pc = 0x5cb280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 728)));
    // 0x5cb284: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CB284u;
    {
        const bool branch_taken_0x5cb284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB284u;
        // 0x5cb288: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb284) {
            ctx->pc = 0x5CB2A8u;
            goto label_5cb2a8;
        }
    }
    ctx->pc = 0x5CB28Cu;
    // 0x5cb28c: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB28Cu;
    SET_GPR_U32(ctx, 31, 0x5CB294u);
    ctx->pc = 0x5CB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB28Cu;
    // 0x5cb290: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB28Cu, 0x5CB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB294u;
label_5cb294:
    // 0x5cb294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb298: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB298u;
    SET_GPR_U32(ctx, 31, 0x5CB2A0u);
    ctx->pc = 0x5CB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB298u;
    // 0x5cb29c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB298u, 0x5CB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2A0u;
label_5cb2a0:
    // 0x5cb2a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CB2A0u;
    {
        const bool branch_taken_0x5cb2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB2A0u;
        // 0x5cb2a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb2a0) {
            ctx->pc = 0x5CB2C0u;
            goto label_5cb2c0;
        }
    }
    ctx->pc = 0x5CB2A8u;
label_5cb2a8:
    // 0x5cb2a8: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB2A8u;
    SET_GPR_U32(ctx, 31, 0x5CB2B0u);
    ctx->pc = 0x5CB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2A8u;
    // 0x5cb2ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB2A8u, 0x5CB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2B0u;
label_5cb2b0:
    // 0x5cb2b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb2b4: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB2B4u;
    SET_GPR_U32(ctx, 31, 0x5CB2BCu);
    ctx->pc = 0x5CB2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2B4u;
    // 0x5cb2b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB2B4u, 0x5CB2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2BCu;
label_5cb2bc:
    // 0x5cb2bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cb2c0:
    // 0x5cb2c0: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB2C0u;
    SET_GPR_U32(ctx, 31, 0x5CB2C8u);
    ctx->pc = 0x5CB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2C0u;
    // 0x5cb2c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB2C0u, 0x5CB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2C8u;
label_5cb2c8:
    // 0x5cb2c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5CB2C8u;
    {
        const bool branch_taken_0x5cb2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb2c8) {
            ctx->pc = 0x5CB300u;
            goto label_5cb300;
        }
    }
    ctx->pc = 0x5CB2D0u;
label_5cb2d0:
    // 0x5cb2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb2d4: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB2D4u;
    SET_GPR_U32(ctx, 31, 0x5CB2DCu);
    ctx->pc = 0x5CB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2D4u;
    // 0x5cb2d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB2D4u, 0x5CB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2DCu;
label_5cb2dc:
    // 0x5cb2dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5cb2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb2e0: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB2E0u;
    SET_GPR_U32(ctx, 31, 0x5CB2E8u);
    ctx->pc = 0x5CB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2E0u;
    // 0x5cb2e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB2E0u, 0x5CB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2E8u;
label_5cb2e8:
    // 0x5cb2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb2ec: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB2ECu;
    SET_GPR_U32(ctx, 31, 0x5CB2F4u);
    ctx->pc = 0x5CB2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2ECu;
    // 0x5cb2f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB2ECu, 0x5CB2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB2F4u;
label_5cb2f4:
    // 0x5cb2f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb2f8: 0xc16373c  jal         func_58DCF0
    ctx->pc = 0x5CB2F8u;
    SET_GPR_U32(ctx, 31, 0x5CB300u);
    ctx->pc = 0x5CB2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB2F8u;
    // 0x5cb2fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DCF0u, 0x5CB2F8u, 0x5CB300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB300u;
label_5cb300:
    // 0x5cb300: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5cb300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5cb304: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5cb304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5cb308: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5cb308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5cb30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb310: 0xc163756  jal         func_58DD58
    ctx->pc = 0x5CB310u;
    SET_GPR_U32(ctx, 31, 0x5CB318u);
    ctx->pc = 0x5CB314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB310u;
    // 0x5cb314: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD58u, 0x5CB310u, 0x5CB318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB318u;
label_5cb318:
    // 0x5cb318: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5cb318u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5cb31c: 0xc163756  jal         func_58DD58
    ctx->pc = 0x5CB31Cu;
    SET_GPR_U32(ctx, 31, 0x5CB324u);
    ctx->pc = 0x5CB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB31Cu;
    // 0x5cb320: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD58u, 0x5CB31Cu, 0x5CB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB324u;
label_5cb324:
    // 0x5cb324: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cb324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5cb328:
    // 0x5cb328: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cb328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cb32c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cb32cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cb330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb334: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5cb334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cb338: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB338u;
        // 0x5cb33c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB340u;
}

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

// Function: sub_00203128
// Address: 0x203128 - 0x2032f0
void sub_00203128_0x203128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203128_0x203128");
#endif

    switch (ctx->pc) {
        case 0x203170u: goto label_203170;
        case 0x203198u: goto label_203198;
        case 0x2031a8u: goto label_2031a8;
        case 0x2031bcu: goto label_2031bc;
        case 0x2031e0u: goto label_2031e0;
        case 0x203204u: goto label_203204;
        case 0x203230u: goto label_203230;
        case 0x203258u: goto label_203258;
        case 0x203278u: goto label_203278;
        case 0x203294u: goto label_203294;
        case 0x2032b8u: goto label_2032b8;
        case 0x2032d0u: goto label_2032d0;
        default: break;
    }

    ctx->pc = 0x203128u;

    // 0x203128: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x203128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20312c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x20312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x203130: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x203130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x203134: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203138: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x203138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x20313c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20313cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203140: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x203140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x203144: 0x24a55598  addiu       $a1, $a1, 0x5598
    ctx->pc = 0x203144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21912));
    // 0x203148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20314c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x20314cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x203150: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x203150u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203154: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x203154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x203158: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x203158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x20315c: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x20315cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203160: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x203160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x203164: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x203164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x203168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203168u;
    SET_GPR_U32(ctx, 31, 0x203170u);
    ctx->pc = 0x20316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203168u;
    // 0x20316c: 0xa3a00041  sb          $zero, 0x41($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203168u, 0x203170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203170u;
label_203170:
    // 0x203170: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x203170u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203174: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x203174u;
    {
        const bool branch_taken_0x203174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203174u;
        // 0x203178: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203174) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x20317Cu;
    // 0x20317c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20317cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x203180: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x203180u;
    {
        const bool branch_taken_0x203180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203180u;
        // 0x203184: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203180) {
            ctx->pc = 0x2031ACu;
            goto label_2031ac;
        }
    }
    ctx->pc = 0x203188u;
    // 0x203188: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203188u;
    {
        const bool branch_taken_0x203188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203188) {
            ctx->pc = 0x2031A0u;
            goto label_2031a0;
        }
    }
    ctx->pc = 0x203190u;
    // 0x203190: 0xc080922  jal         func_202488
    ctx->pc = 0x203190u;
    SET_GPR_U32(ctx, 31, 0x203198u);
    ctx->pc = 0x202488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202488u, 0x203190u, 0x203198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203198u;
label_203198:
    // 0x203198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x203198u;
    {
        const bool branch_taken_0x203198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203198u;
        // 0x20319c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203198) {
            ctx->pc = 0x2031ACu;
            goto label_2031ac;
        }
    }
    ctx->pc = 0x2031A0u;
label_2031a0:
    // 0x2031a0: 0xc080996  jal         func_202658
    ctx->pc = 0x2031A0u;
    SET_GPR_U32(ctx, 31, 0x2031A8u);
    ctx->pc = 0x202658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202658u, 0x2031A0u, 0x2031A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031A8u;
label_2031a8:
    // 0x2031a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2031a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2031ac:
    // 0x2031ac: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2031ACu;
    {
        const bool branch_taken_0x2031ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2031B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031ACu;
        // 0x2031b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031ac) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2031B4u;
    // 0x2031b4: 0xc07ef32  jal         func_1FBCC8
    ctx->pc = 0x2031B4u;
    SET_GPR_U32(ctx, 31, 0x2031BCu);
    ctx->pc = 0x2031B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031B4u;
    // 0x2031b8: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBCC8u, 0x2031B4u, 0x2031BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031BCu;
label_2031bc:
    // 0x2031bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2031bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2031c0: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x2031C0u;
    {
        const bool branch_taken_0x2031c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2031C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031C0u;
        // 0x2031c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031c0) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2031C8u;
    // 0x2031c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2031c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2031cc: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2031ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2031d0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2031d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2031d4: 0x24a555f0  addiu       $a1, $a1, 0x55F0
    ctx->pc = 0x2031d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22000));
    // 0x2031d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2031D8u;
    SET_GPR_U32(ctx, 31, 0x2031E0u);
    ctx->pc = 0x2031DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031D8u;
    // 0x2031dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2031D8u, 0x2031E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031E0u;
label_2031e0:
    // 0x2031e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2031e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2031e4: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x2031E4u;
    {
        const bool branch_taken_0x2031e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031E4u;
        // 0x2031e8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031e4) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2031ECu;
    // 0x2031ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2031ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2031f0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2031f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2031f4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2031f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2031f8: 0x24a55620  addiu       $a1, $a1, 0x5620
    ctx->pc = 0x2031f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22048));
    // 0x2031fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2031FCu;
    SET_GPR_U32(ctx, 31, 0x203204u);
    ctx->pc = 0x203200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031FCu;
    // 0x203200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2031FCu, 0x203204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203204u;
label_203204:
    // 0x203204: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x203204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x203208: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x203208u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x20320c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20320cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203210: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x203210u;
    {
        const bool branch_taken_0x203210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203210u;
        // 0x203214: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203210) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x203218u;
    // 0x203218: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20321c: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x20321cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x203220: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0
    ctx->pc = 0x203220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    // 0x203224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203228u;
    SET_GPR_U32(ctx, 31, 0x203230u);
    ctx->pc = 0x20322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203228u;
    // 0x20322c: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203228u, 0x203230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203230u;
label_203230:
    // 0x203230: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x203230u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203234: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x203234u;
    {
        const bool branch_taken_0x203234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203234u;
        // 0x203238: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203234) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x20323Cu;
    // 0x20323c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20323cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203240: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x203240u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203244: 0x24a55650  addiu       $a1, $a1, 0x5650
    ctx->pc = 0x203244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22096));
    // 0x203248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20324c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20324cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203250u;
    SET_GPR_U32(ctx, 31, 0x203258u);
    ctx->pc = 0x203254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203250u;
    // 0x203254: 0x27a70041  addiu       $a3, $sp, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203250u, 0x203258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203258u;
label_203258:
    // 0x203258: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x203258u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20325c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x20325Cu;
    {
        const bool branch_taken_0x20325c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20325Cu;
        // 0x203260: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20325c) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x203264u;
    // 0x203264: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x203264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203268: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x203268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20326c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20326cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203270: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x203270u;
    SET_GPR_U32(ctx, 31, 0x203278u);
    ctx->pc = 0x203274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203270u;
    // 0x203274: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x203270u, 0x203278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203278u;
label_203278:
    // 0x203278: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20327c: 0x8e280008  lw          $t0, 0x8($s1)
    ctx->pc = 0x20327cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x203280: 0x24a55698  addiu       $a1, $a1, 0x5698
    ctx->pc = 0x203280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22168));
    // 0x203284: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x203284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203288: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20328c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20328Cu;
    SET_GPR_U32(ctx, 31, 0x203294u);
    ctx->pc = 0x203290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20328Cu;
    // 0x203290: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20328Cu, 0x203294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203294u;
label_203294:
    // 0x203294: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x203294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203298: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x203298u;
    {
        const bool branch_taken_0x203298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x203298) {
            ctx->pc = 0x20329Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203298u;
            // 0x20329c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2032A0u;
    // 0x2032a0: 0x93a20041  lbu         $v0, 0x41($sp)
    ctx->pc = 0x2032a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x2032a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2032A4u;
    {
        const bool branch_taken_0x2032a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2032a4) {
            ctx->pc = 0x2032BCu;
            goto label_2032bc;
        }
    }
    ctx->pc = 0x2032ACu;
    // 0x2032ac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2032acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2032b0: 0xc07f03c  jal         func_1FC0F0
    ctx->pc = 0x2032B0u;
    SET_GPR_U32(ctx, 31, 0x2032B8u);
    ctx->pc = 0x2032B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032B0u;
    // 0x2032b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0F0u, 0x2032B0u, 0x2032B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032B8u;
label_2032b8:
    // 0x2032b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2032b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2032bc:
    // 0x2032bc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2032BCu;
    {
        const bool branch_taken_0x2032bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2032C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032BCu;
        // 0x2032c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032bc) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2032C4u;
    // 0x2032c4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2032c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2032c8: 0xc07bcd8  jal         func_1EF360
    ctx->pc = 0x2032C8u;
    SET_GPR_U32(ctx, 31, 0x2032D0u);
    ctx->pc = 0x2032CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2032C8u;
    // 0x2032cc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF360u, 0x2032C8u, 0x2032D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032D0u;
label_2032d0:
    // 0x2032d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2032d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2032d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2032d8:
    // 0x2032d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2032d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2032dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2032dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2032e0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2032e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2032e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2032E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2032E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032E4u;
        // 0x2032e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2032E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2032ECu;
    // 0x2032ec: 0x0  nop
    ctx->pc = 0x2032ecu;
    // NOP
}

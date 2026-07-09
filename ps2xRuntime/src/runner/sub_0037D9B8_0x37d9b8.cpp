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

// Function: sub_0037D9B8
// Address: 0x37d9b8 - 0x37db68
void sub_0037D9B8_0x37d9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D9B8_0x37d9b8");
#endif

    switch (ctx->pc) {
        case 0x37d9b8u: goto label_37d9b8;
        case 0x37d9bcu: goto label_37d9bc;
        case 0x37d9c0u: goto label_37d9c0;
        case 0x37d9c4u: goto label_37d9c4;
        case 0x37d9c8u: goto label_37d9c8;
        case 0x37d9ccu: goto label_37d9cc;
        case 0x37d9d0u: goto label_37d9d0;
        case 0x37d9d4u: goto label_37d9d4;
        case 0x37d9d8u: goto label_37d9d8;
        case 0x37d9dcu: goto label_37d9dc;
        case 0x37d9e0u: goto label_37d9e0;
        case 0x37d9e4u: goto label_37d9e4;
        case 0x37d9e8u: goto label_37d9e8;
        case 0x37d9ecu: goto label_37d9ec;
        case 0x37d9f0u: goto label_37d9f0;
        case 0x37d9f4u: goto label_37d9f4;
        case 0x37d9f8u: goto label_37d9f8;
        case 0x37d9fcu: goto label_37d9fc;
        case 0x37da00u: goto label_37da00;
        case 0x37da04u: goto label_37da04;
        case 0x37da08u: goto label_37da08;
        case 0x37da0cu: goto label_37da0c;
        case 0x37da10u: goto label_37da10;
        case 0x37da14u: goto label_37da14;
        case 0x37da18u: goto label_37da18;
        case 0x37da1cu: goto label_37da1c;
        case 0x37da20u: goto label_37da20;
        case 0x37da24u: goto label_37da24;
        case 0x37da28u: goto label_37da28;
        case 0x37da2cu: goto label_37da2c;
        case 0x37da30u: goto label_37da30;
        case 0x37da34u: goto label_37da34;
        case 0x37da38u: goto label_37da38;
        case 0x37da3cu: goto label_37da3c;
        case 0x37da40u: goto label_37da40;
        case 0x37da44u: goto label_37da44;
        case 0x37da48u: goto label_37da48;
        case 0x37da4cu: goto label_37da4c;
        case 0x37da50u: goto label_37da50;
        case 0x37da54u: goto label_37da54;
        case 0x37da58u: goto label_37da58;
        case 0x37da5cu: goto label_37da5c;
        case 0x37da60u: goto label_37da60;
        case 0x37da64u: goto label_37da64;
        case 0x37da68u: goto label_37da68;
        case 0x37da6cu: goto label_37da6c;
        case 0x37da70u: goto label_37da70;
        case 0x37da74u: goto label_37da74;
        case 0x37da78u: goto label_37da78;
        case 0x37da7cu: goto label_37da7c;
        case 0x37da80u: goto label_37da80;
        case 0x37da84u: goto label_37da84;
        case 0x37da88u: goto label_37da88;
        case 0x37da8cu: goto label_37da8c;
        case 0x37da90u: goto label_37da90;
        case 0x37da94u: goto label_37da94;
        case 0x37da98u: goto label_37da98;
        case 0x37da9cu: goto label_37da9c;
        case 0x37daa0u: goto label_37daa0;
        case 0x37daa4u: goto label_37daa4;
        case 0x37daa8u: goto label_37daa8;
        case 0x37daacu: goto label_37daac;
        case 0x37dab0u: goto label_37dab0;
        case 0x37dab4u: goto label_37dab4;
        case 0x37dab8u: goto label_37dab8;
        case 0x37dabcu: goto label_37dabc;
        case 0x37dac0u: goto label_37dac0;
        case 0x37dac4u: goto label_37dac4;
        case 0x37dac8u: goto label_37dac8;
        case 0x37daccu: goto label_37dacc;
        case 0x37dad0u: goto label_37dad0;
        case 0x37dad4u: goto label_37dad4;
        case 0x37dad8u: goto label_37dad8;
        case 0x37dadcu: goto label_37dadc;
        case 0x37dae0u: goto label_37dae0;
        case 0x37dae4u: goto label_37dae4;
        case 0x37dae8u: goto label_37dae8;
        case 0x37daecu: goto label_37daec;
        case 0x37daf0u: goto label_37daf0;
        case 0x37daf4u: goto label_37daf4;
        case 0x37daf8u: goto label_37daf8;
        case 0x37dafcu: goto label_37dafc;
        case 0x37db00u: goto label_37db00;
        case 0x37db04u: goto label_37db04;
        case 0x37db08u: goto label_37db08;
        case 0x37db0cu: goto label_37db0c;
        case 0x37db10u: goto label_37db10;
        case 0x37db14u: goto label_37db14;
        case 0x37db18u: goto label_37db18;
        case 0x37db1cu: goto label_37db1c;
        case 0x37db20u: goto label_37db20;
        case 0x37db24u: goto label_37db24;
        case 0x37db28u: goto label_37db28;
        case 0x37db2cu: goto label_37db2c;
        case 0x37db30u: goto label_37db30;
        case 0x37db34u: goto label_37db34;
        case 0x37db38u: goto label_37db38;
        case 0x37db3cu: goto label_37db3c;
        case 0x37db40u: goto label_37db40;
        case 0x37db44u: goto label_37db44;
        case 0x37db48u: goto label_37db48;
        case 0x37db4cu: goto label_37db4c;
        case 0x37db50u: goto label_37db50;
        case 0x37db54u: goto label_37db54;
        case 0x37db58u: goto label_37db58;
        case 0x37db5cu: goto label_37db5c;
        case 0x37db60u: goto label_37db60;
        case 0x37db64u: goto label_37db64;
        default: break;
    }

    ctx->pc = 0x37d9b8u;

label_37d9b8:
    // 0x37d9b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x37d9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_37d9bc:
    // 0x37d9bc: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x37d9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37d9c0:
    // 0x37d9c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x37d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_37d9c4:
    // 0x37d9c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x37d9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_37d9c8:
    // 0x37d9c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x37d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_37d9cc:
    // 0x37d9cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37d9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37d9d0:
    // 0x37d9d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x37d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_37d9d4:
    // 0x37d9d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37d9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d9d8:
    // 0x37d9d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x37d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_37d9dc:
    // 0x37d9dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x37d9dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37d9e0:
    // 0x37d9e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x37d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_37d9e4:
    // 0x37d9e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x37d9e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d9e8:
    // 0x37d9e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x37d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_37d9ec:
    // 0x37d9ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x37d9ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d9f0:
    // 0x37d9f0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x37d9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_37d9f4:
    // 0x37d9f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x37d9f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d9f8:
    // 0x37d9f8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x37d9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_37d9fc:
    // 0x37d9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37da00:
    // 0x37da00: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x37da00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37da04:
    // 0x37da04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37da04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37da08:
    // 0x37da08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37da08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37da0c:
    // 0x37da0c: 0x40f809  jalr        $v0
label_37da10:
    if (ctx->pc == 0x37DA10u) {
        ctx->pc = 0x37DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA0Cu;
        // 0x37da10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA14u;
        goto label_37da14;
    }
    ctx->pc = 0x37DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DA14u);
        ctx->pc = 0x37DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA0Cu;
        // 0x37da10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DA0Cu, 0x37DA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DA14u;
label_37da14:
    // 0x37da14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37da14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37da18:
    // 0x37da18: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x37da18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37da1c:
    // 0x37da1c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37da1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37da20:
    // 0x37da20: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37da24:
    // 0x37da24: 0x40f809  jalr        $v0
label_37da28:
    if (ctx->pc == 0x37DA28u) {
        ctx->pc = 0x37DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA24u;
        // 0x37da28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA2Cu;
        goto label_37da2c;
    }
    ctx->pc = 0x37DA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DA2Cu);
        ctx->pc = 0x37DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA24u;
        // 0x37da28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DA24u, 0x37DA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DA2Cu;
label_37da2c:
    // 0x37da2c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_37da30:
    // 0x37da30: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x37da30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37da34:
    // 0x37da34: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x37da34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_37da38:
    // 0x37da38: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x37da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37da3c:
    // 0x37da3c: 0x40f809  jalr        $v0
label_37da40:
    if (ctx->pc == 0x37DA40u) {
        ctx->pc = 0x37DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA3Cu;
        // 0x37da40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA44u;
        goto label_37da44;
    }
    ctx->pc = 0x37DA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DA44u);
        ctx->pc = 0x37DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA3Cu;
        // 0x37da40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DA3Cu, 0x37DA44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DA44u;
label_37da44:
    // 0x37da44: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x37da44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_37da48:
    // 0x37da48: 0x1260003a  beqz        $s3, . + 4 + (0x3A << 2)
label_37da4c:
    if (ctx->pc == 0x37DA4Cu) {
        ctx->pc = 0x37DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA48u;
        // 0x37da4c: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA50u;
        goto label_37da50;
    }
    ctx->pc = 0x37DA48u;
    {
        const bool branch_taken_0x37da48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA48u;
        // 0x37da4c: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37da48) {
            ctx->pc = 0x37DB34u;
            goto label_37db34;
        }
    }
    ctx->pc = 0x37DA50u;
label_37da50:
    // 0x37da50: 0x241e007c  addiu       $fp, $zero, 0x7C
    ctx->pc = 0x37da50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_37da54:
    // 0x37da54: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x37da54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37da58:
    // 0x37da58: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_37da5c:
    if (ctx->pc == 0x37DA5Cu) {
        ctx->pc = 0x37DA60u;
        goto label_37da60;
    }
    ctx->pc = 0x37DA58u;
    {
        const bool branch_taken_0x37da58 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x37da58) {
            ctx->pc = 0x37DA70u;
            goto label_37da70;
        }
    }
    ctx->pc = 0x37DA60u;
label_37da60:
    // 0x37da60: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x37da60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_37da64:
    // 0x37da64: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x37da64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37da68:
    // 0x37da68: 0x1000002e  b           . + 4 + (0x2E << 2)
label_37da6c:
    if (ctx->pc == 0x37DA6Cu) {
        ctx->pc = 0x37DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA68u;
        // 0x37da6c: 0x52a021  addu        $s4, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA70u;
        goto label_37da70;
    }
    ctx->pc = 0x37DA68u;
    {
        const bool branch_taken_0x37da68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA68u;
        // 0x37da6c: 0x52a021  addu        $s4, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37da68) {
            ctx->pc = 0x37DB24u;
            goto label_37db24;
        }
    }
    ctx->pc = 0x37DA70u;
label_37da70:
    // 0x37da70: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_37da74:
    if (ctx->pc == 0x37DA74u) {
        ctx->pc = 0x37DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA70u;
        // 0x37da74: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA78u;
        goto label_37da78;
    }
    ctx->pc = 0x37DA70u;
    {
        const bool branch_taken_0x37da70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA70u;
        // 0x37da74: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37da70) {
            ctx->pc = 0x37DA84u;
            goto label_37da84;
        }
    }
    ctx->pc = 0x37DA78u;
label_37da78:
    // 0x37da78: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x37da78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37da7c:
    // 0x37da7c: 0x10000029  b           . + 4 + (0x29 << 2)
label_37da80:
    if (ctx->pc == 0x37DA80u) {
        ctx->pc = 0x37DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA7Cu;
        // 0x37da80: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA84u;
        goto label_37da84;
    }
    ctx->pc = 0x37DA7Cu;
    {
        const bool branch_taken_0x37da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA7Cu;
        // 0x37da80: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37da7c) {
            ctx->pc = 0x37DB24u;
            goto label_37db24;
        }
    }
    ctx->pc = 0x37DA84u;
label_37da84:
    // 0x37da84: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x37da84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_37da88:
    // 0x37da88: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x37da88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_37da8c:
    // 0x37da8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x37da8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37da90:
    // 0x37da90: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x37da90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_37da94:
    // 0x37da94: 0x14860004  bne         $a0, $a2, . + 4 + (0x4 << 2)
label_37da98:
    if (ctx->pc == 0x37DA98u) {
        ctx->pc = 0x37DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA94u;
        // 0x37da98: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DA9Cu;
        goto label_37da9c;
    }
    ctx->pc = 0x37DA94u;
    {
        const bool branch_taken_0x37da94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x37DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DA94u;
        // 0x37da98: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37da94) {
            ctx->pc = 0x37DAA8u;
            goto label_37daa8;
        }
    }
    ctx->pc = 0x37DA9Cu;
label_37da9c:
    // 0x37da9c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x37da9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_37daa0:
    // 0x37daa0: 0x10000020  b           . + 4 + (0x20 << 2)
label_37daa4:
    if (ctx->pc == 0x37DAA4u) {
        ctx->pc = 0x37DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAA0u;
        // 0x37daa4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAA8u;
        goto label_37daa8;
    }
    ctx->pc = 0x37DAA0u;
    {
        const bool branch_taken_0x37daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAA0u;
        // 0x37daa4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37daa0) {
            ctx->pc = 0x37DB24u;
            goto label_37db24;
        }
    }
    ctx->pc = 0x37DAA8u;
label_37daa8:
    // 0x37daa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x37daa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_37daac:
    // 0x37daac: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x37daacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_37dab0:
    // 0x37dab0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_37dab4:
    if (ctx->pc == 0x37DAB4u) {
        ctx->pc = 0x37DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAB0u;
        // 0x37dab4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAB8u;
        goto label_37dab8;
    }
    ctx->pc = 0x37DAB0u;
    {
        const bool branch_taken_0x37dab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAB0u;
        // 0x37dab4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dab0) {
            ctx->pc = 0x37DAC0u;
            goto label_37dac0;
        }
    }
    ctx->pc = 0x37DAB8u;
label_37dab8:
    // 0x37dab8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_37dabc:
    if (ctx->pc == 0x37DABCu) {
        ctx->pc = 0x37DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAB8u;
        // 0x37dabc: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAC0u;
        goto label_37dac0;
    }
    ctx->pc = 0x37DAB8u;
    {
        const bool branch_taken_0x37dab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAB8u;
        // 0x37dabc: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dab8) {
            ctx->pc = 0x37DB24u;
            goto label_37db24;
        }
    }
    ctx->pc = 0x37DAC0u;
label_37dac0:
    // 0x37dac0: 0x509e0008  beql        $a0, $fp, . + 4 + (0x8 << 2)
label_37dac4:
    if (ctx->pc == 0x37DAC4u) {
        ctx->pc = 0x37DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAC0u;
        // 0x37dac4: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAC8u;
        goto label_37dac8;
    }
    ctx->pc = 0x37DAC0u;
    {
        const bool branch_taken_0x37dac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        if (branch_taken_0x37dac0) {
            ctx->pc = 0x37DAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DAC0u;
            // 0x37dac4: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37DAE4u;
            goto label_37dae4;
        }
    }
    ctx->pc = 0x37DAC8u;
label_37dac8:
    // 0x37dac8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_37dacc:
    if (ctx->pc == 0x37DACCu) {
        ctx->pc = 0x37DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAC8u;
        // 0x37dacc: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAD0u;
        goto label_37dad0;
    }
    ctx->pc = 0x37DAC8u;
    {
        const bool branch_taken_0x37dac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x37dac8) {
            ctx->pc = 0x37DACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DAC8u;
            // 0x37dacc: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37DAE4u;
            goto label_37dae4;
        }
    }
    ctx->pc = 0x37DAD0u;
label_37dad0:
    // 0x37dad0: 0x10970003  beq         $a0, $s7, . + 4 + (0x3 << 2)
label_37dad4:
    if (ctx->pc == 0x37DAD4u) {
        ctx->pc = 0x37DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAD0u;
        // 0x37dad4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAD8u;
        goto label_37dad8;
    }
    ctx->pc = 0x37DAD0u;
    {
        const bool branch_taken_0x37dad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x37DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAD0u;
        // 0x37dad4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dad0) {
            ctx->pc = 0x37DAE0u;
            goto label_37dae0;
        }
    }
    ctx->pc = 0x37DAD8u;
label_37dad8:
    // 0x37dad8: 0x54820013  bnel        $a0, $v0, . + 4 + (0x13 << 2)
label_37dadc:
    if (ctx->pc == 0x37DADCu) {
        ctx->pc = 0x37DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAD8u;
        // 0x37dadc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAE0u;
        goto label_37dae0;
    }
    ctx->pc = 0x37DAD8u;
    {
        const bool branch_taken_0x37dad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x37dad8) {
            ctx->pc = 0x37DADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DAD8u;
            // 0x37dadc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37DB28u;
            goto label_37db28;
        }
    }
    ctx->pc = 0x37DAE0u;
label_37dae0:
    // 0x37dae0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x37dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_37dae4:
    // 0x37dae4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x37dae4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_37dae8:
    // 0x37dae8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x37dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37daec:
    // 0x37daec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_37daf0:
    if (ctx->pc == 0x37DAF0u) {
        ctx->pc = 0x37DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAECu;
        // 0x37daf0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DAF4u;
        goto label_37daf4;
    }
    ctx->pc = 0x37DAECu;
    {
        const bool branch_taken_0x37daec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAECu;
        // 0x37daf0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37daec) {
            ctx->pc = 0x37DB14u;
            goto label_37db14;
        }
    }
    ctx->pc = 0x37DAF4u;
label_37daf4:
    // 0x37daf4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x37daf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_37daf8:
    // 0x37daf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_37dafc:
    if (ctx->pc == 0x37DAFCu) {
        ctx->pc = 0x37DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAF8u;
        // 0x37dafc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DB00u;
        goto label_37db00;
    }
    ctx->pc = 0x37DAF8u;
    {
        const bool branch_taken_0x37daf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DAF8u;
        // 0x37dafc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37daf8) {
            ctx->pc = 0x37DB14u;
            goto label_37db14;
        }
    }
    ctx->pc = 0x37DB00u;
label_37db00:
    // 0x37db00: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x37db00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_37db04:
    // 0x37db04: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x37db04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_37db08:
    // 0x37db08: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x37db08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_37db0c:
    // 0x37db0c: 0x60f809  jalr        $v1
label_37db10:
    if (ctx->pc == 0x37DB10u) {
        ctx->pc = 0x37DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB0Cu;
        // 0x37db10: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DB14u;
        goto label_37db14;
    }
    ctx->pc = 0x37DB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37DB14u);
        ctx->pc = 0x37DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB0Cu;
        // 0x37db10: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DB0Cu, 0x37DB14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DB14u;
label_37db14:
    // 0x37db14: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x37db14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_37db18:
    // 0x37db18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37db18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37db1c:
    // 0x37db1c: 0xc0df574  jal         func_37D5D0
label_37db20:
    if (ctx->pc == 0x37DB20u) {
        ctx->pc = 0x37DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB1Cu;
        // 0x37db20: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DB24u;
        goto label_37db24;
    }
    ctx->pc = 0x37DB1Cu;
    SET_GPR_U32(ctx, 31, 0x37DB24u);
    ctx->pc = 0x37DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DB1Cu;
    // 0x37db20: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D5D0u, 0x37DB1Cu, 0x37DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DB24u;
label_37db24:
    // 0x37db24: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37db24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37db28:
    // 0x37db28: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x37db28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37db2c:
    // 0x37db2c: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
label_37db30:
    if (ctx->pc == 0x37DB30u) {
        ctx->pc = 0x37DB34u;
        goto label_37db34;
    }
    ctx->pc = 0x37DB2Cu;
    {
        const bool branch_taken_0x37db2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37db2c) {
            ctx->pc = 0x37DA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37da58;
        }
    }
    ctx->pc = 0x37DB34u;
label_37db34:
    // 0x37db34: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x37db34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_37db38:
    // 0x37db38: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x37db38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37db3c:
    // 0x37db3c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x37db3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37db40:
    // 0x37db40: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x37db40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37db44:
    // 0x37db44: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x37db44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37db48:
    // 0x37db48: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x37db48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37db4c:
    // 0x37db4c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x37db4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37db50:
    // 0x37db50: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x37db50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37db54:
    // 0x37db54: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x37db54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37db58:
    // 0x37db58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37db58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37db5c:
    // 0x37db5c: 0x3e00008  jr          $ra
label_37db60:
    if (ctx->pc == 0x37DB60u) {
        ctx->pc = 0x37DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB5Cu;
        // 0x37db60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DB64u;
        goto label_37db64;
    }
    ctx->pc = 0x37DB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DB5Cu;
        // 0x37db60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37DB64u;
label_37db64:
    // 0x37db64: 0x0  nop
    ctx->pc = 0x37db64u;
    // NOP
}

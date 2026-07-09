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

// Function: FUN_0021ddb8
// Address: 0x21ddb8 - 0x21ded8
void FUN_0021ddb8_0x21ddb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021ddb8_0x21ddb8");
#endif

    switch (ctx->pc) {
        case 0x21de10u: goto label_21de10;
        case 0x21de24u: goto label_21de24;
        case 0x21de30u: goto label_21de30;
        case 0x21de40u: goto label_21de40;
        case 0x21dea8u: goto label_21dea8;
        default: break;
    }

    ctx->pc = 0x21ddb8u;

    // 0x21ddb8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x21ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x21ddbc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21ddc0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x21ddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x21ddc4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x21ddc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x21ddc8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21ddc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddcc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x21ddccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x21ddd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21ddd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddd4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21ddd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21ddd8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21dddc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x21dddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x21dde0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21dde0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dde4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x21dde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x21dde8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x21dde8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x21ddecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x21ddf0: 0x24a50300  addiu       $a1, $a1, 0x300
    ctx->pc = 0x21ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x21ddf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ddf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ddfc: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x21ddfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21de00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21de00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21de04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21de08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DE08u;
    SET_GPR_U32(ctx, 31, 0x21DE10u);
    ctx->pc = 0x21DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE08u;
    // 0x21de0c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DE08u, 0x21DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE10u;
label_21de10:
    // 0x21de10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21de10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de14: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x21DE14u;
    {
        const bool branch_taken_0x21de14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE14u;
        // 0x21de18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de14) {
            ctx->pc = 0x21DEB0u;
            goto label_21deb0;
        }
    }
    ctx->pc = 0x21DE1Cu;
    // 0x21de1c: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x21DE1Cu;
    SET_GPR_U32(ctx, 31, 0x21DE24u);
    ctx->pc = 0x21DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE1Cu;
    // 0x21de20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x21DE1Cu, 0x21DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE24u;
label_21de24:
    // 0x21de24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21de24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de28: 0xc087484  jal         func_21D210
    ctx->pc = 0x21DE28u;
    SET_GPR_U32(ctx, 31, 0x21DE30u);
    ctx->pc = 0x21DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE28u;
    // 0x21de2c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x21DE28u, 0x21DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE30u;
label_21de30:
    // 0x21de30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21de30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21de34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de38: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21DE38u;
    SET_GPR_U32(ctx, 31, 0x21DE40u);
    ctx->pc = 0x21DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE38u;
    // 0x21de3c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21DE38u, 0x21DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE40u;
label_21de40:
    // 0x21de40: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21de40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21de44: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x21de44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x21de48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DE48u;
    {
        const bool branch_taken_0x21de48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE48u;
        // 0x21de4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de48) {
            ctx->pc = 0x21DE60u;
            goto label_21de60;
        }
    }
    ctx->pc = 0x21DE50u;
    // 0x21de50: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x21de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x21de54: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x21de54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x21de58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DE58u;
    {
        const bool branch_taken_0x21de58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE58u;
        // 0x21de5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de58) {
            ctx->pc = 0x21DE64u;
            goto label_21de64;
        }
    }
    ctx->pc = 0x21DE60u;
label_21de60:
    // 0x21de60: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x21de60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_21de64:
    // 0x21de64: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x21de64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x21de68: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DE68u;
    {
        const bool branch_taken_0x21de68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21de68) {
            ctx->pc = 0x21DE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DE68u;
            // 0x21de6c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DE7Cu;
            goto label_21de7c;
        }
    }
    ctx->pc = 0x21DE70u;
    // 0x21de70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21de70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21de74: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x21de74u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x21de78: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x21de78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_21de7c:
    // 0x21de7c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21DE7Cu;
    {
        const bool branch_taken_0x21de7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE7Cu;
        // 0x21de80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de7c) {
            ctx->pc = 0x21DEB0u;
            goto label_21deb0;
        }
    }
    ctx->pc = 0x21DE84u;
    // 0x21de84: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x21de84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x21de88: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21DE88u;
    {
        const bool branch_taken_0x21de88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE88u;
        // 0x21de8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de88) {
            ctx->pc = 0x21DEB0u;
            goto label_21deb0;
        }
    }
    ctx->pc = 0x21DE90u;
    // 0x21de90: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21de90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21de94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21de94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21de98: 0x24a50338  addiu       $a1, $a1, 0x338
    ctx->pc = 0x21de98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 824));
    // 0x21de9c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21de9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DEA0u;
    SET_GPR_U32(ctx, 31, 0x21DEA8u);
    ctx->pc = 0x21DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DEA0u;
    // 0x21dea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DEA0u, 0x21DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DEA8u;
label_21dea8:
    // 0x21dea8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21dea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21deac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21deacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21deb0:
    // 0x21deb0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x21deb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21deb4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x21deb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21deb8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x21deb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21debc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x21debcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21dec0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21dec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21dec4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x21dec4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21dec8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x21dec8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21decc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21deccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ded0: 0x3e00008  jr          $ra
    ctx->pc = 0x21DED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DED0u;
        // 0x21ded4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DED8u;
}

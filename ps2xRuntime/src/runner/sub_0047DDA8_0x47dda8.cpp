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

// Function: sub_0047DDA8
// Address: 0x47dda8 - 0x47de90
void sub_0047DDA8_0x47dda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047DDA8_0x47dda8");
#endif

    switch (ctx->pc) {
        case 0x47de18u: goto label_47de18;
        case 0x47de70u: goto label_47de70;
        case 0x47de78u: goto label_47de78;
        default: break;
    }

    ctx->pc = 0x47dda8u;

    // 0x47dda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47dda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47ddac: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47ddacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ddb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47ddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47ddb4: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x47ddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x47ddb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47ddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47ddbc: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x47ddbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ddc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ddc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ddc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47ddc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ddc8: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x47ddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x47ddcc: 0x94827d7c  lhu         $v0, 0x7D7C($a0)
    ctx->pc = 0x47ddccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32124)));
    // 0x47ddd0: 0x5443002a  bnel        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x47DDD0u;
    {
        const bool branch_taken_0x47ddd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x47ddd0) {
            ctx->pc = 0x47DDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47DDD0u;
            // 0x47ddd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47DE7Cu;
            goto label_47de7c;
        }
    }
    ctx->pc = 0x47DDD8u;
    // 0x47ddd8: 0x84867d74  lh          $a2, 0x7D74($a0)
    ctx->pc = 0x47ddd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32116)));
    // 0x47dddc: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x47dddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x47dde0: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x47DDE0u;
    {
        const bool branch_taken_0x47dde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47dde0) {
            ctx->pc = 0x47DDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47DDE0u;
            // 0x47dde4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47DE7Cu;
            goto label_47de7c;
        }
    }
    ctx->pc = 0x47DDE8u;
    // 0x47dde8: 0x84837d76  lh          $v1, 0x7D76($a0)
    ctx->pc = 0x47dde8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x47ddec: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x47ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x47ddf0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x47DDF0u;
    {
        const bool branch_taken_0x47ddf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DDF0u;
        // 0x47ddf4: 0x24020f8c  addiu       $v0, $zero, 0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ddf0) {
            ctx->pc = 0x47DE18u;
            goto label_47de18;
        }
    }
    ctx->pc = 0x47DDF8u;
    // 0x47ddf8: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x47ddf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x47ddfc: 0x623818  mult        $a3, $v1, $v0
    ctx->pc = 0x47ddfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x47de00: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x47de00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x47de04: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x47de04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x47de08: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x47de08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x47de0c: 0x3012  mflo        $a2
    ctx->pc = 0x47de0cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x47de10: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x47DE10u;
    SET_GPR_U32(ctx, 31, 0x47DE18u);
    ctx->pc = 0x47DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DE10u;
    // 0x47de14: 0x24850f8c  addiu       $a1, $a0, 0xF8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x47DE10u, 0x47DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DE18u;
label_47de18:
    // 0x47de18: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47de18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47de1c: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x47de1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47de20: 0x94a37d74  lhu         $v1, 0x7D74($a1)
    ctx->pc = 0x47de20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32116)));
    // 0x47de24: 0x84a47d76  lh          $a0, 0x7D76($a1)
    ctx->pc = 0x47de24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32118)));
    // 0x47de28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x47de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x47de2c: 0x94a67d76  lhu         $a2, 0x7D76($a1)
    ctx->pc = 0x47de2cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32118)));
    // 0x47de30: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x47de30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x47de34: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x47de34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x47de38: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x47de38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47de3c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47DE3Cu;
    {
        const bool branch_taken_0x47de3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x47DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DE3Cu;
        // 0x47de40: 0xa4a37d74  sh          $v1, 0x7D74($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 32116), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47de3c) {
            ctx->pc = 0x47DE4Cu;
            goto label_47de4c;
        }
    }
    ctx->pc = 0x47DE44u;
    // 0x47de44: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x47de44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x47de48: 0xa4a27d76  sh          $v0, 0x7D76($a1)
    ctx->pc = 0x47de48u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32118), (uint16_t)GPR_U32(ctx, 2));
label_47de4c:
    // 0x47de4c: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47de4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47de50: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x47de50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47de54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47de54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47de58: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x47de58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x47de5c: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x47de5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x47de60: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x47de60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47de64: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x47de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47de68: 0xc11e6d4  jal         func_479B50
    ctx->pc = 0x47DE68u;
    SET_GPR_U32(ctx, 31, 0x47DE70u);
    ctx->pc = 0x47DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DE68u;
    // 0x47de6c: 0x8c450f80  lw          $a1, 0xF80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B50u, 0x47DE68u, 0x47DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DE70u;
label_47de70:
    // 0x47de70: 0xc11f6d8  jal         func_47DB60
    ctx->pc = 0x47DE70u;
    SET_GPR_U32(ctx, 31, 0x47DE78u);
    ctx->pc = 0x47DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DE70u;
    // 0x47de74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DB60u, 0x47DE70u, 0x47DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DE78u;
label_47de78:
    // 0x47de78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47de78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47de7c:
    // 0x47de7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47de7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47de80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47de80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47de84: 0x3e00008  jr          $ra
    ctx->pc = 0x47DE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DE84u;
        // 0x47de88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47DE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47DE8Cu;
    // 0x47de8c: 0x0  nop
    ctx->pc = 0x47de8cu;
    // NOP
}

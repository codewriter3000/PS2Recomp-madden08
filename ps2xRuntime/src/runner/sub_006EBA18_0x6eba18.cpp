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

// Function: sub_006EBA18
// Address: 0x6eba18 - 0x6eba98
void sub_006EBA18_0x6eba18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EBA18_0x6eba18");
#endif

    switch (ctx->pc) {
        case 0x6eba80u: goto label_6eba80;
        default: break;
    }

    ctx->pc = 0x6eba18u;

label_6eba18:
    // 0x6eba18: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6eba18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6eba1c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x6eba1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6eba20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6eba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6eba24: 0x24a35770  addiu       $v1, $a1, 0x5770
    ctx->pc = 0x6eba24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 22384));
    // 0x6eba28: 0xa4a45770  sh          $a0, 0x5770($a1)
    ctx->pc = 0x6eba28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x935770u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x935770u, _value); } while (0);
    // 0x6eba2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6eba2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6eba30: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x6eba30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x935772u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x935772u, _value); } while (0);
    // 0x6eba34: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6eba34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x935774u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x935774u, _value); } while (0);
    // 0x6eba38: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBA38u;
        // 0x6eba3c: 0xa0600008  sb          $zero, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBA40u;
    // 0x6eba40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6eba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6eba44: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eba44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eba48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6eba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6eba4c: 0x24675770  addiu       $a3, $v1, 0x5770
    ctx->pc = 0x6eba4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 22384));
    // 0x6eba50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eba50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eba54: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x6eba54u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x935778u));
    // 0x6eba58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6EBA58u;
    {
        const bool branch_taken_0x6eba58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBA58u;
        // 0x6eba5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eba58) {
            ctx->pc = 0x6EBA80u;
            goto label_6eba80;
        }
    }
    ctx->pc = 0x6EBA60u;
    // 0x6eba60: 0x94625770  lhu         $v0, 0x5770($v1)
    ctx->pc = 0x6eba60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22384)));
    // 0x6eba64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6eba64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eba68: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x6eba68u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6eba6c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x6eba6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6eba70: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x6eba70u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x6eba74: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x6eba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6eba78: 0xc1bae86  jal         func_6EBA18
    ctx->pc = 0x6EBA78u;
    SET_GPR_U32(ctx, 31, 0x6EBA80u);
    ctx->pc = 0x6EBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBA78u;
    // 0x6eba7c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBA18u;
    goto label_6eba18;
    ctx->pc = 0x6EBA80u;
label_6eba80:
    // 0x6eba80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6eba80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eba84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eba84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eba88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6eba88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eba8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBA8Cu;
        // 0x6eba90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBA94u;
    // 0x6eba94: 0x0  nop
    ctx->pc = 0x6eba94u;
    // NOP
}

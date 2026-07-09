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

// Function: sub_00373C60
// Address: 0x373c60 - 0x373d60
void sub_00373C60_0x373c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373C60_0x373c60");
#endif

    switch (ctx->pc) {
        case 0x373c9cu: goto label_373c9c;
        case 0x373d20u: goto label_373d20;
        case 0x373d30u: goto label_373d30;
        case 0x373d3cu: goto label_373d3c;
        default: break;
    }

    ctx->pc = 0x373c60u;

    // 0x373c60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x373c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x373c64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x373c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x373c68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x373c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x373c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373c70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x373c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x373c74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x373c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373c78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x373c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x373c7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x373c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373c80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x373c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x373c84: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x373C84u;
    {
        const bool branch_taken_0x373c84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x373C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373C84u;
        // 0x373c88: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373c84) {
            ctx->pc = 0x373C9Cu;
            goto label_373c9c;
        }
    }
    ctx->pc = 0x373C8Cu;
    // 0x373c8c: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x373c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x373c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x373c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373c94: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x373C94u;
    SET_GPR_U32(ctx, 31, 0x373C9Cu);
    ctx->pc = 0x373C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373C94u;
    // 0x373c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x373C94u, 0x373C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373C9Cu;
label_373c9c:
    // 0x373c9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ca0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373ca4: 0x2469c558  addiu       $t1, $v1, -0x3AA8
    ctx->pc = 0x373ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952280));
    // 0x373ca8: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x373CA8u;
    {
        const bool branch_taken_0x373ca8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x373CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373CA8u;
        // 0x373cac: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373ca8) {
            ctx->pc = 0x373D18u;
            goto label_373d18;
        }
    }
    ctx->pc = 0x373CB0u;
    // 0x373cb0: 0xdc67c558  ld          $a3, -0x3AA8($v1)
    ctx->pc = 0x373cb0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 4294952280)));
    // 0x373cb4: 0xdd220010  ld          $v0, 0x10($t1)
    ctx->pc = 0x373cb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373cb8: 0xdd230018  ld          $v1, 0x18($t1)
    ctx->pc = 0x373cb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373cbc: 0xdd240020  ld          $a0, 0x20($t1)
    ctx->pc = 0x373cbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373cc0: 0xdd250028  ld          $a1, 0x28($t1)
    ctx->pc = 0x373cc0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x373cc4: 0xdd280008  ld          $t0, 0x8($t1)
    ctx->pc = 0x373cc4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373cc8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x373cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ccc: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x373cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x373cd0: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x373cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x373cd4: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x373cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x373cd8: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x373cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    // 0x373cdc: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x373cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x373ce0: 0xffa80008  sd          $t0, 0x8($sp)
    ctx->pc = 0x373ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
    // 0x373ce4: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x373ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
    // 0x373ce8: 0x95250020  lhu         $a1, 0x20($t1)
    ctx->pc = 0x373ce8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373cec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373cf0: 0x95240010  lhu         $a0, 0x10($t1)
    ctx->pc = 0x373cf0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373cf4: 0x2442ffdc  addiu       $v0, $v0, -0x24
    ctx->pc = 0x373cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
    // 0x373cf8: 0x95230018  lhu         $v1, 0x18($t1)
    ctx->pc = 0x373cf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373cfc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x373cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x373d00: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x373d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x373d04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x373d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x373d08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x373d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x373d0c: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x373d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x373d10: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x373d10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x373d14: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x373d14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
label_373d18:
    // 0x373d18: 0xc117194  jal         func_45C650
    ctx->pc = 0x373D18u;
    SET_GPR_U32(ctx, 31, 0x373D20u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x373D18u, 0x373D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373D20u;
label_373d20:
    // 0x373d20: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x373d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x373d24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x373d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373d28: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x373D28u;
    SET_GPR_U32(ctx, 31, 0x373D30u);
    ctx->pc = 0x373D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373D28u;
    // 0x373d2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x373D28u, 0x373D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373D30u;
label_373d30:
    // 0x373d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x373d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373d34: 0xc0dd934  jal         func_3764D0
    ctx->pc = 0x373D34u;
    SET_GPR_U32(ctx, 31, 0x373D3Cu);
    ctx->pc = 0x373D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373D34u;
    // 0x373d38: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x373D34u, 0x373D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373D3Cu;
label_373d3c:
    // 0x373d3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x373d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373d40: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x373d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x373d44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x373d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x373d48: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x373d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x373d4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x373d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x373d50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x373d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x373d54: 0x3e00008  jr          $ra
    ctx->pc = 0x373D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373D54u;
        // 0x373d58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373D5Cu;
    // 0x373d5c: 0x0  nop
    ctx->pc = 0x373d5cu;
    // NOP
}

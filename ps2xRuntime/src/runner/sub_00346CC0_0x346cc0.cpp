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

// Function: sub_00346CC0
// Address: 0x346cc0 - 0x346d40
void sub_00346CC0_0x346cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346CC0_0x346cc0");
#endif

    switch (ctx->pc) {
        case 0x346ce8u: goto label_346ce8;
        case 0x346d20u: goto label_346d20;
        default: break;
    }

    ctx->pc = 0x346cc0u;

    // 0x346cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346cc4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346cc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x346cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x346ccc: 0x2452b310  addiu       $s2, $v0, -0x4CF0
    ctx->pc = 0x346cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    // 0x346cd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x346cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x346cd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x346cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x346cd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x346cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346ce0: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346CE0u;
    SET_GPR_U32(ctx, 31, 0x346CE8u);
    ctx->pc = 0x346CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346CE0u;
    // 0x346ce4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346CE0u, 0x346CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346CE8u;
label_346ce8:
    // 0x346ce8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346cec: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x346cecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x346cf0: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346cf4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x346cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x346cf8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x346cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x346cfc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x346cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x346d00: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x346d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x346d04: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x346D04u;
    {
        const bool branch_taken_0x346d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x346D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D04u;
        // 0x346d08: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346d04) {
            ctx->pc = 0x346D18u;
            goto label_346d18;
        }
    }
    ctx->pc = 0x346D0Cu;
    // 0x346d0c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x346d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x346d10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x346d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x346d14: 0x8c510024  lw          $s1, 0x24($v0)
    ctx->pc = 0x346d14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_346d18:
    // 0x346d18: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346D18u;
    SET_GPR_U32(ctx, 31, 0x346D20u);
    ctx->pc = 0x346D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D18u;
    // 0x346d1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346D18u, 0x346D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D20u;
label_346d20:
    // 0x346d20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x346d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x346d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346d28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x346d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346d2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x346d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346d34: 0x3e00008  jr          $ra
    ctx->pc = 0x346D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D34u;
        // 0x346d38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346D3Cu;
    // 0x346d3c: 0x0  nop
    ctx->pc = 0x346d3cu;
    // NOP
}

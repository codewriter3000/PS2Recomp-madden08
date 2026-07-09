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

// Function: sub_00751D68
// Address: 0x751d68 - 0x751de0
void sub_00751D68_0x751d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751D68_0x751d68");
#endif

    switch (ctx->pc) {
        case 0x751d94u: goto label_751d94;
        default: break;
    }

    ctx->pc = 0x751d68u;

    // 0x751d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x751d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x751d6c: 0x8f82cfa0  lw          $v0, -0x3060($gp)
    ctx->pc = 0x751d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x751d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x751d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x751d78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x751D78u;
    {
        const bool branch_taken_0x751d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x751D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751D78u;
        // 0x751d7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751d78) {
            ctx->pc = 0x751D98u;
            goto label_751d98;
        }
    }
    ctx->pc = 0x751D80u;
    // 0x751d80: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x751d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x751d84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x751d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x751d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751d8c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x751D8Cu;
    SET_GPR_U32(ctx, 31, 0x751D94u);
    ctx->pc = 0x751D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751D8Cu;
    // 0x751d90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x751D8Cu, 0x751D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751D94u;
label_751d94:
    // 0x751d94: 0xaf82cfa0  sw          $v0, -0x3060($gp)
    ctx->pc = 0x751d94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954912), GPR_U32(ctx, 2));
label_751d98:
    // 0x751d98: 0x8f83cfa0  lw          $v1, -0x3060($gp)
    ctx->pc = 0x751d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751d9c: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x751d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x751da0: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x751da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x751da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751da8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x751da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x751dac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751db0: 0xac202d30  sw          $zero, 0x2D30($at)
    ctx->pc = 0x751db0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D30u, _value); } while (0);
    // 0x751db4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x751db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x751db8: 0xaf83cfa4  sw          $v1, -0x305C($gp)
    ctx->pc = 0x751db8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 3));
    // 0x751dbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x751dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x751dc0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751dc4: 0xac202d34  sw          $zero, 0x2D34($at)
    ctx->pc = 0x751dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D34u, _value); } while (0);
    // 0x751dc8: 0xaf82cfa8  sw          $v0, -0x3058($gp)
    ctx->pc = 0x751dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954920), GPR_U32(ctx, 2));
    // 0x751dcc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751dd0: 0xa0202d38  sb          $zero, 0x2D38($at)
    ctx->pc = 0x751dd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D38u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912D38u, _value); } while (0);
    // 0x751dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x751DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751DD4u;
        // 0x751dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751DDCu;
    // 0x751ddc: 0x0  nop
    ctx->pc = 0x751ddcu;
    // NOP
}

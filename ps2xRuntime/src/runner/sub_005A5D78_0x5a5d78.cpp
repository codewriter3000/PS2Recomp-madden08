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

// Function: sub_005A5D78
// Address: 0x5a5d78 - 0x5a5de0
void sub_005A5D78_0x5a5d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5D78_0x5a5d78");
#endif

    switch (ctx->pc) {
        case 0x5a5d94u: goto label_5a5d94;
        case 0x5a5da4u: goto label_5a5da4;
        case 0x5a5db8u: goto label_5a5db8;
        case 0x5a5dccu: goto label_5a5dcc;
        default: break;
    }

    ctx->pc = 0x5a5d78u;

    // 0x5a5d78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a5d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a5d7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a5d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a5d80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a5d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a5d84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a5d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5d88: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5a5d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5a5d8c: 0xc16969e  jal         func_5A5A78
    ctx->pc = 0x5A5D8Cu;
    SET_GPR_U32(ctx, 31, 0x5A5D94u);
    ctx->pc = 0x5A5D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5D8Cu;
    // 0x5a5d90: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A78u, 0x5A5D8Cu, 0x5A5D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5D94u;
label_5a5d94:
    // 0x5a5d94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a5d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5d98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a5d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a5d9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5D9Cu;
    SET_GPR_U32(ctx, 31, 0x5A5DA4u);
    ctx->pc = 0x5A5DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5D9Cu;
    // 0x5a5da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5D9Cu, 0x5A5DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5DA4u;
label_5a5da4:
    // 0x5a5da4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5a5da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5a5da8: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x5a5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x5a5dac: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x5a5dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5a5db0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5A5DB0u;
    SET_GPR_U32(ctx, 31, 0x5A5DB8u);
    ctx->pc = 0x5A5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5DB0u;
    // 0x5a5db4: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5A5DB0u, 0x5A5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5DB8u;
label_5a5db8:
    // 0x5a5db8: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x5a5db8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x5a5dbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a5dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5dc0: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5a5dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a5dc4: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A5DC4u;
    SET_GPR_U32(ctx, 31, 0x5A5DCCu);
    ctx->pc = 0x5A5DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5DC4u;
    // 0x5a5dc8: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A5DC4u, 0x5A5DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5DCCu;
label_5a5dcc:
    // 0x5a5dcc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a5dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5dd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a5dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5DD4u;
        // 0x5a5dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5DDCu;
    // 0x5a5ddc: 0x0  nop
    ctx->pc = 0x5a5ddcu;
    // NOP
}

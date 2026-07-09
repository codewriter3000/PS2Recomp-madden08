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

// Function: FUN_004fb1d8
// Address: 0x4fb1d8 - 0x4fb248
void FUN_004fb1d8_0x4fb1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fb1d8_0x4fb1d8");
#endif

    switch (ctx->pc) {
        case 0x4fb1ecu: goto label_4fb1ec;
        case 0x4fb1f8u: goto label_4fb1f8;
        case 0x4fb208u: goto label_4fb208;
        case 0x4fb214u: goto label_4fb214;
        default: break;
    }

    ctx->pc = 0x4fb1d8u;

    // 0x4fb1d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fb1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fb1dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4fb1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4fb1e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fb1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fb1e4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FB1E4u;
    SET_GPR_U32(ctx, 31, 0x4FB1ECu);
    ctx->pc = 0x4FB1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB1E4u;
    // 0x4fb1e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FB1E4u, 0x4FB1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB1ECu;
label_4fb1ec:
    // 0x4fb1ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fb1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb1f0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4FB1F0u;
    SET_GPR_U32(ctx, 31, 0x4FB1F8u);
    ctx->pc = 0x4FB1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB1F0u;
    // 0x4fb1f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4FB1F0u, 0x4FB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB1F8u;
label_4fb1f8:
    // 0x4fb1f8: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x4fb1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4fb1fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4fb1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fb200: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FB200u;
    SET_GPR_U32(ctx, 31, 0x4FB208u);
    ctx->pc = 0x4FB204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB200u;
    // 0x4fb204: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FB200u, 0x4FB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB208u;
label_4fb208:
    // 0x4fb208: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4fb208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fb20c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FB20Cu;
    SET_GPR_U32(ctx, 31, 0x4FB214u);
    ctx->pc = 0x4FB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB20Cu;
    // 0x4fb210: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FB20Cu, 0x4FB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB214u;
label_4fb214:
    // 0x4fb214: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4fb214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4fb218: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4fb218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fb21c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4fb21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4fb220: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4fb220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4fb224: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4fb224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4fb228: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4fb228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb22c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4fb22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4fb230: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fb230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb234: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4fb234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4fb238: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4fb238u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb23c: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x4fb23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x4fb240: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB240u;
        // 0x4fb244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB248u;
}

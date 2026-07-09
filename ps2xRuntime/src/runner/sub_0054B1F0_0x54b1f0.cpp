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

// Function: sub_0054B1F0
// Address: 0x54b1f0 - 0x54b2c0
void sub_0054B1F0_0x54b1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054B1F0_0x54b1f0");
#endif

    switch (ctx->pc) {
        case 0x54b20cu: goto label_54b20c;
        case 0x54b230u: goto label_54b230;
        case 0x54b240u: goto label_54b240;
        case 0x54b258u: goto label_54b258;
        case 0x54b268u: goto label_54b268;
        case 0x54b280u: goto label_54b280;
        case 0x54b290u: goto label_54b290;
        case 0x54b2a8u: goto label_54b2a8;
        default: break;
    }

    ctx->pc = 0x54b1f0u;

    // 0x54b1f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54b1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54b1f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54b1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54b1f8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x54b1f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x54b1fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54b1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54b200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54b200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54b204: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x54B204u;
    SET_GPR_U32(ctx, 31, 0x54B20Cu);
    ctx->pc = 0x54B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B204u;
    // 0x54b208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x54B204u, 0x54B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B20Cu;
label_54b20c:
    // 0x54b20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54b20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b210: 0x92020a78  lbu         $v0, 0xA78($s0)
    ctx->pc = 0x54b210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2680)));
    // 0x54b214: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x54b214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x54b218: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x54b218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54b21c: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x54B21Cu;
    {
        const bool branch_taken_0x54b21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54b21c) {
            ctx->pc = 0x54B220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54B21Cu;
            // 0x54b220: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54B2ACu;
            goto label_54b2ac;
        }
    }
    ctx->pc = 0x54B224u;
    // 0x54b224: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x54b224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54b228: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x54B228u;
    SET_GPR_U32(ctx, 31, 0x54B230u);
    ctx->pc = 0x54B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B228u;
    // 0x54b22c: 0x26050a78  addiu       $a1, $s0, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x54B228u, 0x54B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B230u;
label_54b230:
    // 0x54b230: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b234: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54b234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b238: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B238u;
    SET_GPR_U32(ctx, 31, 0x54B240u);
    ctx->pc = 0x54B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B238u;
    // 0x54b23c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B238u, 0x54B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B240u;
label_54b240:
    // 0x54b240: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54b244: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54b244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b248: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54b248u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54b24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b250: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B250u;
    SET_GPR_U32(ctx, 31, 0x54B258u);
    ctx->pc = 0x54B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B250u;
    // 0x54b254: 0xa3b10001  sb          $s1, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B250u, 0x54B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B258u;
label_54b258:
    // 0x54b258: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b25c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54b25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b260: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B260u;
    SET_GPR_U32(ctx, 31, 0x54B268u);
    ctx->pc = 0x54B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B260u;
    // 0x54b264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B260u, 0x54B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B268u;
label_54b268:
    // 0x54b268: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x54b268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54b26c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54b26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b270: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54b270u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54b274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b278: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B278u;
    SET_GPR_U32(ctx, 31, 0x54B280u);
    ctx->pc = 0x54B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B278u;
    // 0x54b27c: 0xa3b10001  sb          $s1, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B278u, 0x54B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B280u;
label_54b280:
    // 0x54b280: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b288: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B288u;
    SET_GPR_U32(ctx, 31, 0x54B290u);
    ctx->pc = 0x54B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B288u;
    // 0x54b28c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B288u, 0x54B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B290u;
label_54b290:
    // 0x54b290: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54b290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b294: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x54b294u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x54b298: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54b298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54b29c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b2a0: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B2A0u;
    SET_GPR_U32(ctx, 31, 0x54B2A8u);
    ctx->pc = 0x54B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B2A0u;
    // 0x54b2a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B2A0u, 0x54B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B2A8u;
label_54b2a8:
    // 0x54b2a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54b2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_54b2ac:
    // 0x54b2ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54b2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b2b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54b2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x54B2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B2B4u;
        // 0x54b2b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B2BCu;
    // 0x54b2bc: 0x0  nop
    ctx->pc = 0x54b2bcu;
    // NOP
}

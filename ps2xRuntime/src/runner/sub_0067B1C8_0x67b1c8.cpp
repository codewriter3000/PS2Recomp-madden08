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

// Function: sub_0067B1C8
// Address: 0x67b1c8 - 0x67b228
void sub_0067B1C8_0x67b1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067B1C8_0x67b1c8");
#endif

    switch (ctx->pc) {
        case 0x67b1c8u: goto label_67b1c8;
        case 0x67b1ccu: goto label_67b1cc;
        case 0x67b1d0u: goto label_67b1d0;
        case 0x67b1d4u: goto label_67b1d4;
        case 0x67b1d8u: goto label_67b1d8;
        case 0x67b1dcu: goto label_67b1dc;
        case 0x67b1e0u: goto label_67b1e0;
        case 0x67b1e4u: goto label_67b1e4;
        case 0x67b1e8u: goto label_67b1e8;
        case 0x67b1ecu: goto label_67b1ec;
        case 0x67b1f0u: goto label_67b1f0;
        case 0x67b1f4u: goto label_67b1f4;
        case 0x67b1f8u: goto label_67b1f8;
        case 0x67b1fcu: goto label_67b1fc;
        case 0x67b200u: goto label_67b200;
        case 0x67b204u: goto label_67b204;
        case 0x67b208u: goto label_67b208;
        case 0x67b20cu: goto label_67b20c;
        case 0x67b210u: goto label_67b210;
        case 0x67b214u: goto label_67b214;
        case 0x67b218u: goto label_67b218;
        case 0x67b21cu: goto label_67b21c;
        case 0x67b220u: goto label_67b220;
        case 0x67b224u: goto label_67b224;
        default: break;
    }

    ctx->pc = 0x67b1c8u;

label_67b1c8:
    // 0x67b1c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67b1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_67b1cc:
    // 0x67b1cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67b1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_67b1d0:
    // 0x67b1d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67b1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_67b1d4:
    // 0x67b1d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x67b1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_67b1d8:
    // 0x67b1d8: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x67b1d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_67b1dc:
    // 0x67b1dc: 0x9384a5c4  lbu         $a0, -0x5A3C($gp)
    ctx->pc = 0x67b1dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944196)));
label_67b1e0:
    // 0x67b1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67b1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67b1e4:
    // 0x67b1e4: 0x40f809  jalr        $v0
label_67b1e8:
    if (ctx->pc == 0x67B1E8u) {
        ctx->pc = 0x67B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B1E4u;
        // 0x67b1e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67B1ECu;
        goto label_67b1ec;
    }
    ctx->pc = 0x67B1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67B1ECu);
        ctx->pc = 0x67B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B1E4u;
        // 0x67b1e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B1E4u, 0x67B1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67B1ECu;
label_67b1ec:
    // 0x67b1ec: 0x8f84a5c4  lw          $a0, -0x5A3C($gp)
    ctx->pc = 0x67b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944196)));
label_67b1f0:
    // 0x67b1f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_67b1f4:
    // 0x67b1f4: 0x8c6328d0  lw          $v1, 0x28D0($v1)
    ctx->pc = 0x67b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10448)));
label_67b1f8:
    // 0x67b1f8: 0x2048026  xor         $s0, $s0, $a0
    ctx->pc = 0x67b1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 4));
label_67b1fc:
    // 0x67b1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67b1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67b200:
    // 0x67b200: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x67b200u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_67b204:
    // 0x67b204: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x67b204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
label_67b208:
    // 0x67b208: 0xa0700008  sb          $s0, 0x8($v1)
    ctx->pc = 0x67b208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 16));
label_67b20c:
    // 0x67b20c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x67b20cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_67b210:
    // 0x67b210: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67b210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_67b214:
    // 0x67b214: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67b214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67b218:
    // 0x67b218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x67b218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_67b21c:
    // 0x67b21c: 0x3e00008  jr          $ra
label_67b220:
    if (ctx->pc == 0x67B220u) {
        ctx->pc = 0x67B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B21Cu;
        // 0x67b220: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67B224u;
        goto label_67b224;
    }
    ctx->pc = 0x67B21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B21Cu;
        // 0x67b220: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B224u;
label_67b224:
    // 0x67b224: 0x0  nop
    ctx->pc = 0x67b224u;
    // NOP
}

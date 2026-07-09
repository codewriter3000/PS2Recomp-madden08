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

// Function: sub_005231F0
// Address: 0x5231f0 - 0x523240
void sub_005231F0_0x5231f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005231F0_0x5231f0");
#endif

    switch (ctx->pc) {
        case 0x5231f0u: goto label_5231f0;
        case 0x5231f4u: goto label_5231f4;
        case 0x5231f8u: goto label_5231f8;
        case 0x5231fcu: goto label_5231fc;
        case 0x523200u: goto label_523200;
        case 0x523204u: goto label_523204;
        case 0x523208u: goto label_523208;
        case 0x52320cu: goto label_52320c;
        case 0x523210u: goto label_523210;
        case 0x523214u: goto label_523214;
        case 0x523218u: goto label_523218;
        case 0x52321cu: goto label_52321c;
        case 0x523220u: goto label_523220;
        case 0x523224u: goto label_523224;
        case 0x523228u: goto label_523228;
        case 0x52322cu: goto label_52322c;
        case 0x523230u: goto label_523230;
        case 0x523234u: goto label_523234;
        case 0x523238u: goto label_523238;
        case 0x52323cu: goto label_52323c;
        default: break;
    }

    ctx->pc = 0x5231f0u;

label_5231f0:
    // 0x5231f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5231f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5231f4:
    // 0x5231f4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5231f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_5231f8:
    // 0x5231f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5231f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_5231fc:
    // 0x5231fc: 0x24a5bd30  addiu       $a1, $a1, -0x42D0
    ctx->pc = 0x5231fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
label_523200:
    // 0x523200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_523204:
    // 0x523204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x523204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_523208:
    // 0x523208: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x523208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_52320c:
    // 0x52320c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x52320cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_523210:
    // 0x523210: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x523210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_523214:
    // 0x523214: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x523214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_523218:
    // 0x523218: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x523218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_52321c:
    // 0x52321c: 0xa0f809  jalr        $a1
label_523220:
    if (ctx->pc == 0x523220u) {
        ctx->pc = 0x523224u;
        goto label_523224;
    }
    ctx->pc = 0x52321Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x523224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52321Cu, 0x523224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x523224u;
label_523224:
    // 0x523224: 0xc148a76  jal         func_5229D8
label_523228:
    if (ctx->pc == 0x523228u) {
        ctx->pc = 0x523228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523224u;
        // 0x523228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52322Cu;
        goto label_52322c;
    }
    ctx->pc = 0x523224u;
    SET_GPR_U32(ctx, 31, 0x52322Cu);
    ctx->pc = 0x523228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523224u;
    // 0x523228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5229D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5229D8u, 0x523224u, 0x52322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52322Cu;
label_52322c:
    // 0x52322c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52322cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_523230:
    // 0x523230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_523234:
    // 0x523234: 0x3e00008  jr          $ra
label_523238:
    if (ctx->pc == 0x523238u) {
        ctx->pc = 0x523238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523234u;
        // 0x523238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52323Cu;
        goto label_52323c;
    }
    ctx->pc = 0x523234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523234u;
        // 0x523238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52323Cu;
label_52323c:
    // 0x52323c: 0x0  nop
    ctx->pc = 0x52323cu;
    // NOP
}

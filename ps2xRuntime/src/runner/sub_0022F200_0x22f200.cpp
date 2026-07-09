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

// Function: sub_0022F200
// Address: 0x22f200 - 0x22f260
void sub_0022F200_0x22f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F200_0x22f200");
#endif

    switch (ctx->pc) {
        case 0x22f228u: goto label_22f228;
        default: break;
    }

    ctx->pc = 0x22f200u;

    // 0x22f200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f204: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22f204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22f208: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22f208u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22f20c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f210: 0x8e024788  lw          $v0, 0x4788($s0)
    ctx->pc = 0x22f210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884788u));
    // 0x22f214: 0x26114788  addiu       $s1, $s0, 0x4788
    ctx->pc = 0x22f214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18312));
    // 0x22f218: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22F218u;
    {
        const bool branch_taken_0x22f218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F218u;
        // 0x22f21c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f218) {
            ctx->pc = 0x22F244u;
            goto label_22f244;
        }
    }
    ctx->pc = 0x22F220u;
    // 0x22f220: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22F220u;
    SET_GPR_U32(ctx, 31, 0x22F228u);
    ctx->pc = 0x22F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F220u;
    // 0x22f224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22F220u, 0x22F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F228u;
label_22f228:
    // 0x22f228: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22f228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22f22c: 0xae004788  sw          $zero, 0x4788($s0)
    ctx->pc = 0x22f22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18312), GPR_U32(ctx, 0));
    // 0x22f230: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22f230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22f234: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22f234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22f238: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x22f238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x22f23c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22f23cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22f240: 0xa780db98  sh          $zero, -0x2468($gp)
    ctx->pc = 0x22f240u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957976), (uint16_t)GPR_U32(ctx, 0));
label_22f244:
    // 0x22f244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22f244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22f24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f250: 0xa380db9a  sb          $zero, -0x2466($gp)
    ctx->pc = 0x22f250u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957978), (uint8_t)GPR_U32(ctx, 0));
    // 0x22f254: 0x3e00008  jr          $ra
    ctx->pc = 0x22F254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F254u;
        // 0x22f258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F25Cu;
    // 0x22f25c: 0x0  nop
    ctx->pc = 0x22f25cu;
    // NOP
}

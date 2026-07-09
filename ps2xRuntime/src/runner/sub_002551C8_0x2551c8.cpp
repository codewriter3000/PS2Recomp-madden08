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

// Function: sub_002551C8
// Address: 0x2551c8 - 0x255260
void sub_002551C8_0x2551c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002551C8_0x2551c8");
#endif

    switch (ctx->pc) {
        case 0x2551f8u: goto label_2551f8;
        case 0x255238u: goto label_255238;
        default: break;
    }

    ctx->pc = 0x2551c8u;

    // 0x2551c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2551c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2551cc: 0x8f83e720  lw          $v1, -0x18E0($gp)
    ctx->pc = 0x2551ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x2551d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2551d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2551d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2551d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2551d8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2551d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2551dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2551dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2551e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2551e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2551e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2551e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2551e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2551E8u;
    {
        const bool branch_taken_0x2551e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2551ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551E8u;
        // 0x2551ec: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2551e8) {
            ctx->pc = 0x2551F8u;
            goto label_2551f8;
        }
    }
    ctx->pc = 0x2551F0u;
    // 0x2551f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2551F0u;
    SET_GPR_U32(ctx, 31, 0x2551F8u);
    ctx->pc = 0x2551F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2551F0u;
    // 0x2551f4: 0x24640004  addiu       $a0, $v1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2551F0u, 0x2551F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2551F8u;
label_2551f8:
    // 0x2551f8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2551f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2551fc: 0x8f89e720  lw          $t1, -0x18E0($gp)
    ctx->pc = 0x2551fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255200: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x255200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x255204: 0x244271d8  addiu       $v0, $v0, 0x71D8
    ctx->pc = 0x255204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29144));
    // 0x255208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x255208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25520c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25520cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255210: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x255210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x255214: 0x24a54268  addiu       $a1, $a1, 0x4268
    ctx->pc = 0x255214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17000));
    // 0x255218: 0x8d280014  lw          $t0, 0x14($t1)
    ctx->pc = 0x255218u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x25521c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25521cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255220: 0xad30000c  sw          $s0, 0xC($t1)
    ctx->pc = 0x255220u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 16));
    // 0x255224: 0x25260004  addiu       $a2, $t1, 0x4
    ctx->pc = 0x255224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x255228: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x255228u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x25522c: 0xa5200008  sh          $zero, 0x8($t1)
    ctx->pc = 0x25522cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x255230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255230u;
    SET_GPR_U32(ctx, 31, 0x255238u);
    ctx->pc = 0x255234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255230u;
    // 0x255234: 0xad200010  sw          $zero, 0x10($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255230u, 0x255238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255238u;
label_255238:
    // 0x255238: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255238u;
    {
        const bool branch_taken_0x255238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255238u;
        // 0x25523c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255238) {
            ctx->pc = 0x25524Cu;
            goto label_25524c;
        }
    }
    ctx->pc = 0x255240u;
    // 0x255240: 0x8f83e720  lw          $v1, -0x18E0($gp)
    ctx->pc = 0x255240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255244: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x255244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255248: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x255248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_25524c:
    // 0x25524c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25524cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255250: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255254: 0x3e00008  jr          $ra
    ctx->pc = 0x255254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255254u;
        // 0x255258: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25525Cu;
    // 0x25525c: 0x0  nop
    ctx->pc = 0x25525cu;
    // NOP
}

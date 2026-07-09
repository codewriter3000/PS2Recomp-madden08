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

// Function: sub_00529478
// Address: 0x529478 - 0x529540
void sub_00529478_0x529478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529478_0x529478");
#endif

    switch (ctx->pc) {
        case 0x5294dcu: goto label_5294dc;
        case 0x5294f4u: goto label_5294f4;
        case 0x52950cu: goto label_52950c;
        default: break;
    }

    ctx->pc = 0x529478u;

    // 0x529478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x529478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52947c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52947cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x529480: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x529480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x529484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x529484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x529488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x529488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52948c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52948cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529494: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x529494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529498: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x529498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x52949c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x52949cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5294a0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x5294a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5294a4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5294a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5294a8: 0xe22024  and         $a0, $a3, $v0
    ctx->pc = 0x5294a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x5294ac: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x5294acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x5294b0: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x5294b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x5294b4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5294b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5294b8: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x5294b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x5294bc: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x5294BCu;
    {
        const bool branch_taken_0x5294bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5294C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5294BCu;
        // 0x5294c0: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5294bc) {
            ctx->pc = 0x529514u;
            goto label_529514;
        }
    }
    ctx->pc = 0x5294C4u;
    // 0x5294c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5294c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5294c8: 0x8e070074  lw          $a3, 0x74($s0)
    ctx->pc = 0x5294c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x5294cc: 0x8e080080  lw          $t0, 0x80($s0)
    ctx->pc = 0x5294ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x5294d0: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x5294d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5294d4: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x5294D4u;
    SET_GPR_U32(ctx, 31, 0x5294DCu);
    ctx->pc = 0x5294D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5294D4u;
    // 0x5294d8: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x5294D4u, 0x5294DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5294DCu;
label_5294dc:
    // 0x5294dc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x5294dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5294e0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x5294e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x5294e4: 0x8e070078  lw          $a3, 0x78($s0)
    ctx->pc = 0x5294e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x5294e8: 0x26050054  addiu       $a1, $s0, 0x54
    ctx->pc = 0x5294e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x5294ec: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x5294ECu;
    SET_GPR_U32(ctx, 31, 0x5294F4u);
    ctx->pc = 0x5294F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5294ECu;
    // 0x5294f0: 0x8e080084  lw          $t0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x5294ECu, 0x5294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5294F4u;
label_5294f4:
    // 0x5294f4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x5294f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5294f8: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x5294f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x5294fc: 0x8e080088  lw          $t0, 0x88($s0)
    ctx->pc = 0x5294fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x529500: 0x26050058  addiu       $a1, $s0, 0x58
    ctx->pc = 0x529500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x529504: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x529504u;
    SET_GPR_U32(ctx, 31, 0x52950Cu);
    ctx->pc = 0x529508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529504u;
    // 0x529508: 0x8e07007c  lw          $a3, 0x7C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x529504u, 0x52950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52950Cu;
label_52950c:
    // 0x52950c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52950Cu;
    {
        const bool branch_taken_0x52950c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52950Cu;
        // 0x529510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52950c) {
            ctx->pc = 0x52952Cu;
            goto label_52952c;
        }
    }
    ctx->pc = 0x529514u;
label_529514:
    // 0x529514: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x529514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x529518: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x529518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52951c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x52951cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x529520: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x529520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x529524: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x529524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x529528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x529528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52952c:
    // 0x52952c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52952cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529534: 0x3e00008  jr          $ra
    ctx->pc = 0x529534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529534u;
        // 0x529538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52953Cu;
    // 0x52953c: 0x0  nop
    ctx->pc = 0x52953cu;
    // NOP
}

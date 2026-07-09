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

// Function: FUN_00597228
// Address: 0x597228 - 0x5972b0
void FUN_00597228_0x597228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00597228_0x597228");
#endif

    switch (ctx->pc) {
        case 0x597240u: goto label_597240;
        case 0x597254u: goto label_597254;
        case 0x597288u: goto label_597288;
        case 0x5972a0u: goto label_5972a0;
        default: break;
    }

    ctx->pc = 0x597228u;

    // 0x597228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x597228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59722c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x597230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x597230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597238: 0xc205f86  jal         func_817E18
    ctx->pc = 0x597238u;
    SET_GPR_U32(ctx, 31, 0x597240u);
    ctx->pc = 0x59723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597238u;
    // 0x59723c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x597238u, 0x597240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597240u;
label_597240:
    // 0x597240: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x597240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x597244: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x597244u;
    {
        const bool branch_taken_0x597244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597244) {
            ctx->pc = 0x597248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597244u;
            // 0x597248: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597258u;
            goto label_597258;
        }
    }
    ctx->pc = 0x59724Cu;
    // 0x59724c: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59724Cu;
    SET_GPR_U32(ctx, 31, 0x597254u);
    ctx->pc = 0x597250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59724Cu;
    // 0x597250: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59724Cu, 0x597254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597254u;
label_597254:
    // 0x597254: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x597254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_597258:
    // 0x597258: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x597258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x59725c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x59725Cu;
    {
        const bool branch_taken_0x59725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59725c) {
            ctx->pc = 0x597260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59725Cu;
            // 0x597260: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5972A4u;
            goto label_5972a4;
        }
    }
    ctx->pc = 0x597264u;
    // 0x597264: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x597264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x597268: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x597268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59726c: 0x24425148  addiu       $v0, $v0, 0x5148
    ctx->pc = 0x59726cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
    // 0x597270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x597270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x597274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597278: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59727c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x59727cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x597280: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x597280u;
    SET_GPR_U32(ctx, 31, 0x597288u);
    ctx->pc = 0x597284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597280u;
    // 0x597284: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x597280u, 0x597288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597288u;
label_597288:
    // 0x597288: 0x8e020170  lw          $v0, 0x170($s0)
    ctx->pc = 0x597288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x59728c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x59728Cu;
    {
        const bool branch_taken_0x59728c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59728c) {
            ctx->pc = 0x597290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59728Cu;
            // 0x597290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5972A4u;
            goto label_5972a4;
        }
    }
    ctx->pc = 0x597294u;
    // 0x597294: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x597294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x597298: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x597298u;
    SET_GPR_U32(ctx, 31, 0x5972A0u);
    ctx->pc = 0x59729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597298u;
    // 0x59729c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x597298u, 0x5972A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5972A0u;
label_5972a0:
    // 0x5972a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5972a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5972a4:
    // 0x5972a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5972a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5972a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5972A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5972ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972A8u;
        // 0x5972ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5972A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5972B0u;
}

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

// Function: FUN_005880b0
// Address: 0x5880b0 - 0x588130
void FUN_005880b0_0x5880b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005880b0_0x5880b0");
#endif

    switch (ctx->pc) {
        case 0x5880f4u: goto label_5880f4;
        case 0x588114u: goto label_588114;
        default: break;
    }

    ctx->pc = 0x5880b0u;

    // 0x5880b0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5880b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5880b4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5880b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5880b8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5880b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5880bc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5880bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5880c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5880c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5880c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5880c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5880c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880cc: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5880ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5880d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5880d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880d4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x5880d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x5880d8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5880d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5880dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5880DCu;
    {
        const bool branch_taken_0x5880dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5880E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5880DCu;
        // 0x5880e0: 0x69c03  sra         $s3, $a2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5880dc) {
            ctx->pc = 0x588114u;
            goto label_588114;
        }
    }
    ctx->pc = 0x5880E4u;
    // 0x5880e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5880e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5880e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5880ECu;
    SET_GPR_U32(ctx, 31, 0x5880F4u);
    ctx->pc = 0x5880F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5880ECu;
    // 0x5880f0: 0x240600b2  addiu       $a2, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5880ECu, 0x5880F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5880F4u;
label_5880f4:
    // 0x5880f4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x5880f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5880f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5880f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5880fc: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x5880fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x588100: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x588100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588104: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x588104u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x588108: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x588108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58810c: 0xc203f4e  jal         func_80FD38
    ctx->pc = 0x58810Cu;
    SET_GPR_U32(ctx, 31, 0x588114u);
    ctx->pc = 0x588110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58810Cu;
    // 0x588110: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80FD38u, 0x58810Cu, 0x588114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588114u;
label_588114:
    // 0x588114: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x588114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x588118: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x588118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x58811c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x58811cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x588120: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x588120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x588124: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x588124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x588128: 0x3e00008  jr          $ra
    ctx->pc = 0x588128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588128u;
        // 0x58812c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588130u;
}

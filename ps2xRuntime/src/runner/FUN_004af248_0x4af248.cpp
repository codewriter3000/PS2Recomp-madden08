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

// Function: FUN_004af248
// Address: 0x4af248 - 0x4af2d0
void FUN_004af248_0x4af248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af248_0x4af248");
#endif

    switch (ctx->pc) {
        case 0x4af2a8u: goto label_4af2a8;
        case 0x4af2bcu: goto label_4af2bc;
        default: break;
    }

    ctx->pc = 0x4af248u;

    // 0x4af248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4af248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4af24c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x4af24cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x4af250: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4af250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4af254: 0x63543  sra         $a2, $a2, 21
    ctx->pc = 0x4af254u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 21));
    // 0x4af258: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4af258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4af25c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4af25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4af260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af264: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4af264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af268: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x4af268u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4af26c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4af26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4af270: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x4af270u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x4af274: 0x90500006  lbu         $s0, 0x6($v0)
    ctx->pc = 0x4af274u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4af278: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AF278u;
    {
        const bool branch_taken_0x4af278 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF278u;
        // 0x4af27c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af278) {
            ctx->pc = 0x4AF288u;
            goto label_4af288;
        }
    }
    ctx->pc = 0x4AF280u;
    // 0x4af280: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4af280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4af284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4af288:
    // 0x4af288: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4af288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4af28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4af28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af290: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4AF290u;
    {
        const bool branch_taken_0x4af290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4af290) {
            ctx->pc = 0x4AF294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF290u;
            // 0x4af294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF2C0u;
            goto label_4af2c0;
        }
    }
    ctx->pc = 0x4AF298u;
    // 0x4af298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4af298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af29c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4af29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4af2a0: 0xc12c804  jal         func_4B2010
    ctx->pc = 0x4AF2A0u;
    SET_GPR_U32(ctx, 31, 0x4AF2A8u);
    ctx->pc = 0x4AF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF2A0u;
    // 0x4af2a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2010u, 0x4AF2A0u, 0x4AF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF2A8u;
label_4af2a8:
    // 0x4af2a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4af2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4af2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2b0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4af2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4af2b4: 0xc12c804  jal         func_4B2010
    ctx->pc = 0x4AF2B4u;
    SET_GPR_U32(ctx, 31, 0x4AF2BCu);
    ctx->pc = 0x4AF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF2B4u;
    // 0x4af2b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2010u, 0x4AF2B4u, 0x4AF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF2BCu;
label_4af2bc:
    // 0x4af2bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4af2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4af2c0:
    // 0x4af2c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4af2c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF2C8u;
        // 0x4af2cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF2D0u;
}

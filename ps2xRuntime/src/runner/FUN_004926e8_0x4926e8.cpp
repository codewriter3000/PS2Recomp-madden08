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

// Function: FUN_004926e8
// Address: 0x4926e8 - 0x492788
void FUN_004926e8_0x4926e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004926e8_0x4926e8");
#endif

    switch (ctx->pc) {
        case 0x492710u: goto label_492710;
        case 0x49271cu: goto label_49271c;
        default: break;
    }

    ctx->pc = 0x4926e8u;

    // 0x4926e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4926e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4926ec: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x4926ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x4926f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4926f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4926f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4926f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4926f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4926f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4926fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4926fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x492700: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x492700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492704: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x492704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x492708: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x492708u;
    SET_GPR_U32(ctx, 31, 0x492710u);
    ctx->pc = 0x49270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492708u;
    // 0x49270c: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x492708u, 0x492710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492710u;
label_492710:
    // 0x492710: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x492710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x492714: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x492714u;
    SET_GPR_U32(ctx, 31, 0x49271Cu);
    ctx->pc = 0x492718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492714u;
    // 0x492718: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x492714u, 0x49271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49271Cu;
label_49271c:
    // 0x49271c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x49271cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x492720: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x492720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x492724: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x492724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x492728: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x492728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x49272c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x49272cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x492730: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x492730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x492734: 0x452024  and         $a0, $v0, $a1
    ctx->pc = 0x492734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x492738: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x492738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49273c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49273Cu;
    {
        const bool branch_taken_0x49273c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x49273c) {
            ctx->pc = 0x492740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49273Cu;
            // 0x492740: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492754u;
            goto label_492754;
        }
    }
    ctx->pc = 0x492744u;
    // 0x492744: 0x8e23020c  lw          $v1, 0x20C($s1)
    ctx->pc = 0x492744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x492748: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x492748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x49274c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49274Cu;
    {
        const bool branch_taken_0x49274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49274Cu;
        // 0x492750: 0x3442e38f  ori         $v0, $v0, 0xE38F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49274c) {
            ctx->pc = 0x492768u;
            goto label_492768;
        }
    }
    ctx->pc = 0x492754u;
label_492754:
    // 0x492754: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x492754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x492758: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x492758u;
    {
        const bool branch_taken_0x492758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492758u;
        // 0x49275c: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492758) {
            ctx->pc = 0x492774u;
            goto label_492774;
        }
    }
    ctx->pc = 0x492760u;
    // 0x492760: 0x8e23020c  lw          $v1, 0x20C($s1)
    ctx->pc = 0x492760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x492764: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x492764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
label_492768:
    // 0x492768: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x492768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49276c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x49276cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x492770: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x492770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
label_492774:
    // 0x492774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x492774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x492778: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x492778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49277c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49277cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492780: 0x3e00008  jr          $ra
    ctx->pc = 0x492780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492780u;
        // 0x492784: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492788u;
}

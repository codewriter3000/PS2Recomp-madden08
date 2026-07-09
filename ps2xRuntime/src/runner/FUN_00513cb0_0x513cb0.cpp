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

// Function: FUN_00513cb0
// Address: 0x513cb0 - 0x513d64
void FUN_00513cb0_0x513cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513cb0_0x513cb0");
#endif

    switch (ctx->pc) {
        case 0x513cd4u: goto label_513cd4;
        case 0x513ce8u: goto label_513ce8;
        case 0x513cf4u: goto label_513cf4;
        case 0x513d08u: goto label_513d08;
        case 0x513d1cu: goto label_513d1c;
        case 0x513d38u: goto label_513d38;
        case 0x513d44u: goto label_513d44;
        case 0x513d4cu: goto label_513d4c;
        default: break;
    }

    ctx->pc = 0x513cb0u;

    // 0x513cb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x513cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x513cb4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x513cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x513cb8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x513cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x513cbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x513cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513cc0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x513cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x513cc4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x513cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x513cc8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x513cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x513ccc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x513CCCu;
    SET_GPR_U32(ctx, 31, 0x513CD4u);
    ctx->pc = 0x513CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CCCu;
    // 0x513cd0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x513CCCu, 0x513CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CD4u;
label_513cd4:
    // 0x513cd4: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x513CD4u;
    {
        const bool branch_taken_0x513cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x513CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513CD4u;
        // 0x513cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513cd4) {
            ctx->pc = 0x513D30u;
            goto label_513d30;
        }
    }
    ctx->pc = 0x513CDCu;
    // 0x513cdc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ce0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513CE0u;
    SET_GPR_U32(ctx, 31, 0x513CE8u);
    ctx->pc = 0x513CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CE0u;
    // 0x513ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513CE0u, 0x513CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CE8u;
label_513ce8:
    // 0x513ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513cec: 0xc15203c  jal         func_5480F0
    ctx->pc = 0x513CECu;
    SET_GPR_U32(ctx, 31, 0x513CF4u);
    ctx->pc = 0x513CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CECu;
    // 0x513cf0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480F0u, 0x513CECu, 0x513CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CF4u;
label_513cf4:
    // 0x513cf4: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x513cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x513cf8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x513CF8u;
    {
        const bool branch_taken_0x513cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513cf8) {
            ctx->pc = 0x513D44u;
            goto label_513d44;
        }
    }
    ctx->pc = 0x513D00u;
    // 0x513d00: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x513D00u;
    SET_GPR_U32(ctx, 31, 0x513D08u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x513D00u, 0x513D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D08u;
label_513d08:
    // 0x513d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x513d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x513d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x513d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d14: 0xc1519bc  jal         func_5466F0
    ctx->pc = 0x513D14u;
    SET_GPR_U32(ctx, 31, 0x513D1Cu);
    ctx->pc = 0x513D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D14u;
    // 0x513d18: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5466F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5466F0u, 0x513D14u, 0x513D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D1Cu;
label_513d1c:
    // 0x513d1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x513d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513d20: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x513D20u;
    {
        const bool branch_taken_0x513d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x513D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D20u;
        // 0x513d24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d20) {
            ctx->pc = 0x513D44u;
            goto label_513d44;
        }
    }
    ctx->pc = 0x513D28u;
    // 0x513d28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x513D28u;
    {
        const bool branch_taken_0x513d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D28u;
        // 0x513d2c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d28) {
            ctx->pc = 0x513D50u;
            goto label_513d50;
        }
    }
    ctx->pc = 0x513D30u;
label_513d30:
    // 0x513d30: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513D30u;
    SET_GPR_U32(ctx, 31, 0x513D38u);
    ctx->pc = 0x513D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D30u;
    // 0x513d34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513D30u, 0x513D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D38u;
label_513d38:
    // 0x513d38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d3c: 0xc15211a  jal         func_548468
    ctx->pc = 0x513D3Cu;
    SET_GPR_U32(ctx, 31, 0x513D44u);
    ctx->pc = 0x513D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D3Cu;
    // 0x513d40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x513D3Cu, 0x513D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D44u;
label_513d44:
    // 0x513d44: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x513D44u;
    SET_GPR_U32(ctx, 31, 0x513D4Cu);
    ctx->pc = 0x513D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D44u;
    // 0x513d48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x513D44u, 0x513D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D4Cu;
label_513d4c:
    // 0x513d4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x513d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_513d50:
    // 0x513d50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x513d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x513d54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x513d54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x513d58: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x513d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x513d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x513D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D5Cu;
        // 0x513d60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513D64u;
}

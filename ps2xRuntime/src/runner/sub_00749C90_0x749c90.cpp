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

// Function: sub_00749C90
// Address: 0x749c90 - 0x749d50
void sub_00749C90_0x749c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749C90_0x749c90");
#endif

    switch (ctx->pc) {
        case 0x749cfcu: goto label_749cfc;
        case 0x749d0cu: goto label_749d0c;
        case 0x749d18u: goto label_749d18;
        case 0x749d28u: goto label_749d28;
        case 0x749d38u: goto label_749d38;
        default: break;
    }

    ctx->pc = 0x749c90u;

    // 0x749c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x749c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x749c94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x749c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749c98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x749c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x749c9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x749c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x749ca0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x749ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749ca8: 0x4e10009  bgez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x749CA8u;
    {
        const bool branch_taken_0x749ca8 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x749CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749CA8u;
        // 0x749cac: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749ca8) {
            ctx->pc = 0x749CD0u;
            goto label_749cd0;
        }
    }
    ctx->pc = 0x749CB0u;
    // 0x749cb0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x749cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x749cb4: 0x2446a5b8  addiu       $a2, $v0, -0x5A48
    ctx->pc = 0x749cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944184));
    // 0x749cb8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x749cb8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A5B8u));
    // 0x749cbc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x749cbcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90A5B9u));
    // 0x749cc0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x749cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x749cc4: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x749cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x749cc8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x749CC8u;
    {
        const bool branch_taken_0x749cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749CC8u;
        // 0x749ccc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749cc8) {
            ctx->pc = 0x749D3Cu;
            goto label_749d3c;
        }
    }
    ctx->pc = 0x749CD0u;
label_749cd0:
    // 0x749cd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x749cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x749cd4: 0x24e303ff  addiu       $v1, $a3, 0x3FF
    ctx->pc = 0x749cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1023));
    // 0x749cd8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x749cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x749cdc: 0x30e403ff  andi        $a0, $a3, 0x3FF
    ctx->pc = 0x749cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x749ce0: 0xe2180b  movn        $v1, $a3, $v0
    ctx->pc = 0x749ce0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x749ce4: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x749ce4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x749ce8: 0x31a83  sra         $v1, $v1, 10
    ctx->pc = 0x749ce8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 10));
    // 0x749cec: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x749CECu;
    {
        const bool branch_taken_0x749cec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x749CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749CECu;
        // 0x749cf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749cec) {
            ctx->pc = 0x749D20u;
            goto label_749d20;
        }
    }
    ctx->pc = 0x749CF4u;
    // 0x749cf4: 0xc1a0cee  jal         func_6833B8
    ctx->pc = 0x749CF4u;
    SET_GPR_U32(ctx, 31, 0x749CFCu);
    ctx->pc = 0x749CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749CF4u;
    // 0x749cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6833B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6833B8u, 0x749CF4u, 0x749CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749CFCu;
label_749cfc:
    // 0x749cfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x749cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x749d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x749d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749d04: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x749D04u;
    SET_GPR_U32(ctx, 31, 0x749D0Cu);
    ctx->pc = 0x749D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749D04u;
    // 0x749d08: 0x24a5a5c0  addiu       $a1, $a1, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x749D04u, 0x749D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749D0Cu;
label_749d0c:
    // 0x749d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x749d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749d10: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x749D10u;
    SET_GPR_U32(ctx, 31, 0x749D18u);
    ctx->pc = 0x749D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749D10u;
    // 0x749d14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x749D10u, 0x749D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749D18u;
label_749d18:
    // 0x749d18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x749D18u;
    {
        const bool branch_taken_0x749d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749D18u;
        // 0x749d1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749d18) {
            ctx->pc = 0x749D3Cu;
            goto label_749d3c;
        }
    }
    ctx->pc = 0x749D20u;
label_749d20:
    // 0x749d20: 0xc1a0cee  jal         func_6833B8
    ctx->pc = 0x749D20u;
    SET_GPR_U32(ctx, 31, 0x749D28u);
    ctx->pc = 0x749D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749D20u;
    // 0x749d24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6833B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6833B8u, 0x749D20u, 0x749D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749D28u;
label_749d28:
    // 0x749d28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x749d28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x749d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x749d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749d30: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x749D30u;
    SET_GPR_U32(ctx, 31, 0x749D38u);
    ctx->pc = 0x749D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749D30u;
    // 0x749d34: 0x24a5a5c8  addiu       $a1, $a1, -0x5A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x749D30u, 0x749D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749D38u;
label_749d38:
    // 0x749d38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x749d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_749d3c:
    // 0x749d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x749d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x749d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749d44: 0x3e00008  jr          $ra
    ctx->pc = 0x749D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749D44u;
        // 0x749d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749D4Cu;
    // 0x749d4c: 0x0  nop
    ctx->pc = 0x749d4cu;
    // NOP
}

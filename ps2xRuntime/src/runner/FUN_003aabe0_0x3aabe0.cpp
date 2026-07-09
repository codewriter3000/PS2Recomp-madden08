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

// Function: FUN_003aabe0
// Address: 0x3aabe0 - 0x3aac3c
void FUN_003aabe0_0x3aabe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aabe0_0x3aabe0");
#endif

    switch (ctx->pc) {
        case 0x3aabe0u: goto label_3aabe0;
        case 0x3aabe4u: goto label_3aabe4;
        case 0x3aabe8u: goto label_3aabe8;
        case 0x3aabecu: goto label_3aabec;
        case 0x3aabf0u: goto label_3aabf0;
        case 0x3aabf4u: goto label_3aabf4;
        case 0x3aabf8u: goto label_3aabf8;
        case 0x3aabfcu: goto label_3aabfc;
        case 0x3aac00u: goto label_3aac00;
        case 0x3aac04u: goto label_3aac04;
        case 0x3aac08u: goto label_3aac08;
        case 0x3aac0cu: goto label_3aac0c;
        case 0x3aac10u: goto label_3aac10;
        case 0x3aac14u: goto label_3aac14;
        case 0x3aac18u: goto label_3aac18;
        case 0x3aac1cu: goto label_3aac1c;
        case 0x3aac20u: goto label_3aac20;
        case 0x3aac24u: goto label_3aac24;
        case 0x3aac28u: goto label_3aac28;
        case 0x3aac2cu: goto label_3aac2c;
        case 0x3aac30u: goto label_3aac30;
        case 0x3aac34u: goto label_3aac34;
        case 0x3aac38u: goto label_3aac38;
        default: break;
    }

    ctx->pc = 0x3aabe0u;

label_3aabe0:
    // 0x3aabe0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3aabe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3aabe4:
    // 0x3aabe4: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3aabe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3aabe8:
    // 0x3aabe8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3aabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3aabec:
    // 0x3aabec: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3aabecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3aabf0:
    // 0x3aabf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aabf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aabf4:
    // 0x3aabf4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x3aabf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3aabf8:
    // 0x3aabf8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aabf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aabfc:
    // 0x3aabfc: 0x8c690018  lw          $t1, 0x18($v1)
    ctx->pc = 0x3aabfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aac00:
    // 0x3aac00: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3aac00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3aac04:
    // 0x3aac04: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aac04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aac08:
    // 0x3aac08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3aac08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aac0c:
    // 0x3aac0c: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3aac0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3aac10:
    // 0x3aac10: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x3aac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3aac14:
    // 0x3aac14: 0x40f809  jalr        $v0
label_3aac18:
    if (ctx->pc == 0x3AAC18u) {
        ctx->pc = 0x3AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC14u;
        // 0x3aac18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC1Cu;
        goto label_3aac1c;
    }
    ctx->pc = 0x3AAC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAC1Cu);
        ctx->pc = 0x3AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC14u;
        // 0x3aac18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC14u, 0x3AAC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAC1Cu;
label_3aac1c:
    // 0x3aac1c: 0xc0e9520  jal         func_3A5480
label_3aac20:
    if (ctx->pc == 0x3AAC20u) {
        ctx->pc = 0x3AAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC1Cu;
        // 0x3aac20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC24u;
        goto label_3aac24;
    }
    ctx->pc = 0x3AAC1Cu;
    SET_GPR_U32(ctx, 31, 0x3AAC24u);
    ctx->pc = 0x3AAC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAC1Cu;
    // 0x3aac20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AAC1Cu, 0x3AAC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAC24u;
label_3aac24:
    // 0x3aac24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aac24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3aac28:
    // 0x3aac28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3aac28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aac2c:
    // 0x3aac2c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3aac2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3aac30:
    // 0x3aac30: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3aac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3aac34:
    // 0x3aac34: 0x3e00008  jr          $ra
label_3aac38:
    if (ctx->pc == 0x3AAC38u) {
        ctx->pc = 0x3AAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC34u;
        // 0x3aac38: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC3Cu;
        goto label_fallthrough_0x3aac34;
    }
    ctx->pc = 0x3AAC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC34u;
        // 0x3aac38: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aac34:
    ctx->pc = 0x3AAC3Cu;
}

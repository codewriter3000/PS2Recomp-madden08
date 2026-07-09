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

// Function: sub_006E9E98
// Address: 0x6e9e98 - 0x6e9f40
void sub_006E9E98_0x6e9e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9E98_0x6e9e98");
#endif

    switch (ctx->pc) {
        case 0x6e9efcu: goto label_6e9efc;
        case 0x6e9f0cu: goto label_6e9f0c;
        case 0x6e9f1cu: goto label_6e9f1c;
        case 0x6e9f30u: goto label_6e9f30;
        default: break;
    }

    ctx->pc = 0x6e9e98u;

label_6e9e98:
    // 0x6e9e98: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9EA0u;
    // 0x6e9ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9ea4: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6E9EA4u;
    {
        const bool branch_taken_0x6e9ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9EA4u;
        // 0x6e9ea8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ea4) {
            ctx->pc = 0x6E9F30u;
            goto label_6e9f30;
        }
    }
    ctx->pc = 0x6E9EACu;
    // 0x6e9eac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9eb0: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x6e9eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x6e9eb4: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E9EB4u;
    {
        const bool branch_taken_0x6e9eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9EB4u;
        // 0x6e9eb8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9eb4) {
            ctx->pc = 0x6E9F14u;
            goto label_6e9f14;
        }
    }
    ctx->pc = 0x6E9EBCu;
    // 0x6e9ebc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9EBCu;
    {
        const bool branch_taken_0x6e9ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e9ebc) {
            ctx->pc = 0x6E9ED4u;
            goto label_6e9ed4;
        }
    }
    ctx->pc = 0x6E9EC4u;
    // 0x6e9ec4: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E9EC4u;
    {
        const bool branch_taken_0x6e9ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9EC4u;
        // 0x6e9ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ec4) {
            ctx->pc = 0x6E9F24u;
            goto label_6e9f24;
        }
    }
    ctx->pc = 0x6E9ECCu;
    // 0x6e9ecc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6E9ECCu;
    {
        const bool branch_taken_0x6e9ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9ecc) {
            ctx->pc = 0x6E9F34u;
            goto label_6e9f34;
        }
    }
    ctx->pc = 0x6E9ED4u;
label_6e9ed4:
    // 0x6e9ed4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9ed8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6e9ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x6e9edc: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E9EDCu;
    {
        const bool branch_taken_0x6e9edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e9edc) {
            ctx->pc = 0x6E9F04u;
            goto label_6e9f04;
        }
    }
    ctx->pc = 0x6E9EE4u;
    // 0x6e9ee4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9ee8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e9ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e9eec: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E9EECu;
    {
        const bool branch_taken_0x6e9eec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9EECu;
        // 0x6e9ef0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9eec) {
            ctx->pc = 0x6E9F34u;
            goto label_6e9f34;
        }
    }
    ctx->pc = 0x6E9EF4u;
    // 0x6e9ef4: 0xc1ba788  jal         func_6E9E20
    ctx->pc = 0x6E9EF4u;
    SET_GPR_U32(ctx, 31, 0x6E9EFCu);
    ctx->pc = 0x6E9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E20u, 0x6E9EF4u, 0x6E9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9EFCu;
label_6e9efc:
    // 0x6e9efc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6E9EFCu;
    {
        const bool branch_taken_0x6e9efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9EFCu;
        // 0x6e9f00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9efc) {
            ctx->pc = 0x6E9F34u;
            goto label_6e9f34;
        }
    }
    ctx->pc = 0x6E9F04u;
label_6e9f04:
    // 0x6e9f04: 0xc1ba78a  jal         func_6E9E28
    ctx->pc = 0x6E9F04u;
    SET_GPR_U32(ctx, 31, 0x6E9F0Cu);
    ctx->pc = 0x6E9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E28u, 0x6E9F04u, 0x6E9F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9F0Cu;
label_6e9f0c:
    // 0x6e9f0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E9F0Cu;
    {
        const bool branch_taken_0x6e9f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9F0Cu;
        // 0x6e9f10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9f0c) {
            ctx->pc = 0x6E9F34u;
            goto label_6e9f34;
        }
    }
    ctx->pc = 0x6E9F14u;
label_6e9f14:
    // 0x6e9f14: 0xc1ba7a6  jal         func_6E9E98
    ctx->pc = 0x6E9F14u;
    SET_GPR_U32(ctx, 31, 0x6E9F1Cu);
    ctx->pc = 0x6E9E98u;
    goto label_6e9e98;
    ctx->pc = 0x6E9F1Cu;
label_6e9f1c:
    // 0x6e9f1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9F1Cu;
    {
        const bool branch_taken_0x6e9f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9F1Cu;
        // 0x6e9f20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9f1c) {
            ctx->pc = 0x6E9F34u;
            goto label_6e9f34;
        }
    }
    ctx->pc = 0x6E9F24u;
label_6e9f24:
    // 0x6e9f24: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x6e9f24u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6e9f28: 0xc1ba78c  jal         func_6E9E30
    ctx->pc = 0x6E9F28u;
    SET_GPR_U32(ctx, 31, 0x6E9F30u);
    ctx->pc = 0x6E9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9F28u;
    // 0x6e9f2c: 0x94e40002  lhu         $a0, 0x2($a3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E30u, 0x6E9F28u, 0x6E9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9F30u;
label_6e9f30:
    // 0x6e9f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9f34:
    // 0x6e9f34: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9F34u;
        // 0x6e9f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9F3Cu;
    // 0x6e9f3c: 0x0  nop
    ctx->pc = 0x6e9f3cu;
    // NOP
}

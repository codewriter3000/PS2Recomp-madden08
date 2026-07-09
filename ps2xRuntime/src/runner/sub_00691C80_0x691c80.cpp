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

// Function: sub_00691C80
// Address: 0x691c80 - 0x691d60
void sub_00691C80_0x691c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691C80_0x691c80");
#endif

    switch (ctx->pc) {
        case 0x691ca8u: goto label_691ca8;
        case 0x691cb8u: goto label_691cb8;
        case 0x691cc0u: goto label_691cc0;
        case 0x691cf4u: goto label_691cf4;
        case 0x691d20u: goto label_691d20;
        default: break;
    }

    ctx->pc = 0x691c80u;

    // 0x691c80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x691c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x691c84: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x691c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x691c88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x691c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x691c8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x691c8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691c90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x691c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x691c94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x691c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x691c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x691c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691ca0: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x691CA0u;
    SET_GPR_U32(ctx, 31, 0x691CA8u);
    ctx->pc = 0x691CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691CA0u;
    // 0x691ca4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x691CA0u, 0x691CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691CA8u;
label_691ca8:
    // 0x691ca8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x691ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691cac: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x691CACu;
    {
        const bool branch_taken_0x691cac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x691CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691CACu;
        // 0x691cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691cac) {
            ctx->pc = 0x691D08u;
            goto label_691d08;
        }
    }
    ctx->pc = 0x691CB4u;
    // 0x691cb4: 0x0  nop
    ctx->pc = 0x691cb4u;
    // NOP
label_691cb8:
    // 0x691cb8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x691CB8u;
    SET_GPR_U32(ctx, 31, 0x691CC0u);
    ctx->pc = 0x691CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691CB8u;
    // 0x691cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x691CB8u, 0x691CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691CC0u;
label_691cc0:
    // 0x691cc0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x691cc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691cc4: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x691cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x691cc8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x691CC8u;
    {
        const bool branch_taken_0x691cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691CC8u;
        // 0x691ccc: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691cc8) {
            ctx->pc = 0x691CF8u;
            goto label_691cf8;
        }
    }
    ctx->pc = 0x691CD0u;
    // 0x691cd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x691cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x691cd4: 0x2442dae0  addiu       $v0, $v0, -0x2520
    ctx->pc = 0x691cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957792));
    // 0x691cd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691cdc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691ce0: 0x800008  jr          $a0
    ctx->pc = 0x691CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691CE8u: goto label_691ce8;
            case 0x691CF8u: goto label_691cf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691CE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691CE8u;
label_691ce8:
    // 0x691ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x691ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691cec: 0xc176450  jal         func_5D9140
    ctx->pc = 0x691CECu;
    SET_GPR_U32(ctx, 31, 0x691CF4u);
    ctx->pc = 0x691CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691CECu;
    // 0x691cf0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x691CECu, 0x691CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691CF4u;
label_691cf4:
    // 0x691cf4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x691cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_691cf8:
    // 0x691cf8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x691cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x691cfc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x691cfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x691d00: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x691D00u;
    {
        const bool branch_taken_0x691d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x691D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691D00u;
        // 0x691d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691d00) {
            ctx->pc = 0x691CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_691cb8;
        }
    }
    ctx->pc = 0x691D08u;
label_691d08:
    // 0x691d08: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x691D08u;
    {
        const bool branch_taken_0x691d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x691D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691D08u;
        // 0x691d0c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691d08) {
            ctx->pc = 0x691D28u;
            goto label_691d28;
        }
    }
    ctx->pc = 0x691D10u;
    // 0x691d10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x691d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691d14: 0x24a58790  addiu       $a1, $a1, -0x7870
    ctx->pc = 0x691d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936464));
    // 0x691d18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x691D18u;
    SET_GPR_U32(ctx, 31, 0x691D20u);
    ctx->pc = 0x691D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691D18u;
    // 0x691d1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x691D18u, 0x691D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691D20u;
label_691d20:
    // 0x691d20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x691D20u;
    {
        const bool branch_taken_0x691d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691D20u;
        // 0x691d24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691d20) {
            ctx->pc = 0x691D44u;
            goto label_691d44;
        }
    }
    ctx->pc = 0x691D28u;
label_691d28:
    // 0x691d28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x691d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x691d2c: 0x24468798  addiu       $a2, $v0, -0x7868
    ctx->pc = 0x691d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936472));
    // 0x691d30: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x691d30u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908798u));
    // 0x691d34: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x691d34u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908799u));
    // 0x691d38: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x691d38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x691d3c: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x691d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x691d40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x691d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_691d44:
    // 0x691d44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x691d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x691d48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x691d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x691d4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x691d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691d54: 0x3e00008  jr          $ra
    ctx->pc = 0x691D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691D54u;
        // 0x691d58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691D5Cu;
    // 0x691d5c: 0x0  nop
    ctx->pc = 0x691d5cu;
    // NOP
}

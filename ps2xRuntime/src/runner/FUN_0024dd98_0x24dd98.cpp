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

// Function: FUN_0024dd98
// Address: 0x24dd98 - 0x24de30
void FUN_0024dd98_0x24dd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024dd98_0x24dd98");
#endif

    switch (ctx->pc) {
        case 0x24dde0u: goto label_24dde0;
        case 0x24ddf4u: goto label_24ddf4;
        case 0x24de08u: goto label_24de08;
        case 0x24de1cu: goto label_24de1c;
        default: break;
    }

    ctx->pc = 0x24dd98u;

    // 0x24dd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dd9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24dda0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24dda4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24dda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24dda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ddac: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24DDACu;
    {
        const bool branch_taken_0x24ddac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDACu;
        // 0x24ddb0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddac) {
            ctx->pc = 0x24DDE8u;
            goto label_24dde8;
        }
    }
    ctx->pc = 0x24DDB4u;
    // 0x24ddb4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24DDB4u;
    {
        const bool branch_taken_0x24ddb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDB4u;
        // 0x24ddb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddb4) {
            ctx->pc = 0x24DDD4u;
            goto label_24ddd4;
        }
    }
    ctx->pc = 0x24DDBCu;
    // 0x24ddbc: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24DDBCu;
    {
        const bool branch_taken_0x24ddbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDBCu;
        // 0x24ddc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddbc) {
            ctx->pc = 0x24DDFCu;
            goto label_24ddfc;
        }
    }
    ctx->pc = 0x24DDC4u;
    // 0x24ddc4: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24DDC4u;
    {
        const bool branch_taken_0x24ddc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDC4u;
        // 0x24ddc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddc4) {
            ctx->pc = 0x24DE10u;
            goto label_24de10;
        }
    }
    ctx->pc = 0x24DDCCu;
    // 0x24ddcc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24DDCCu;
    {
        const bool branch_taken_0x24ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDCCu;
        // 0x24ddd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddcc) {
            ctx->pc = 0x24DE24u;
            goto label_24de24;
        }
    }
    ctx->pc = 0x24DDD4u;
label_24ddd4:
    // 0x24ddd4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ddd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DDD8u;
    SET_GPR_U32(ctx, 31, 0x24DDE0u);
    ctx->pc = 0x24DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDD8u;
    // 0x24dddc: 0x24a51f88  addiu       $a1, $a1, 0x1F88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DDD8u, 0x24DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDE0u;
label_24dde0:
    // 0x24dde0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24DDE0u;
    {
        const bool branch_taken_0x24dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDE0u;
        // 0x24dde4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dde0) {
            ctx->pc = 0x24DE20u;
            goto label_24de20;
        }
    }
    ctx->pc = 0x24DDE8u;
label_24dde8:
    // 0x24dde8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24ddec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DDECu;
    SET_GPR_U32(ctx, 31, 0x24DDF4u);
    ctx->pc = 0x24DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDECu;
    // 0x24ddf0: 0x24a5bd20  addiu       $a1, $a1, -0x42E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DDECu, 0x24DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDF4u;
label_24ddf4:
    // 0x24ddf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24DDF4u;
    {
        const bool branch_taken_0x24ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDF4u;
        // 0x24ddf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddf4) {
            ctx->pc = 0x24DE20u;
            goto label_24de20;
        }
    }
    ctx->pc = 0x24DDFCu;
label_24ddfc:
    // 0x24ddfc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ddfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24de00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DE00u;
    SET_GPR_U32(ctx, 31, 0x24DE08u);
    ctx->pc = 0x24DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE00u;
    // 0x24de04: 0x24a51f98  addiu       $a1, $a1, 0x1F98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DE00u, 0x24DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE08u;
label_24de08:
    // 0x24de08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24DE08u;
    {
        const bool branch_taken_0x24de08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE08u;
        // 0x24de0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de08) {
            ctx->pc = 0x24DE20u;
            goto label_24de20;
        }
    }
    ctx->pc = 0x24DE10u;
label_24de10:
    // 0x24de10: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24de10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24de14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24DE14u;
    SET_GPR_U32(ctx, 31, 0x24DE1Cu);
    ctx->pc = 0x24DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE14u;
    // 0x24de18: 0x24a51fa8  addiu       $a1, $a1, 0x1FA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24DE14u, 0x24DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE1Cu;
label_24de1c:
    // 0x24de1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24de1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24de20:
    // 0x24de20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24de20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24de24:
    // 0x24de24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24de24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24de28: 0x3e00008  jr          $ra
    ctx->pc = 0x24DE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE28u;
        // 0x24de2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DE30u;
}

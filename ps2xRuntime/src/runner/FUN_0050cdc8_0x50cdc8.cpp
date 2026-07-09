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

// Function: FUN_0050cdc8
// Address: 0x50cdc8 - 0x50ce68
void FUN_0050cdc8_0x50cdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050cdc8_0x50cdc8");
#endif

    switch (ctx->pc) {
        case 0x50cde0u: goto label_50cde0;
        case 0x50cdecu: goto label_50cdec;
        case 0x50cdfcu: goto label_50cdfc;
        case 0x50ce0cu: goto label_50ce0c;
        case 0x50ce1cu: goto label_50ce1c;
        default: break;
    }

    ctx->pc = 0x50cdc8u;

    // 0x50cdc8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x50cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50cdcc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x50cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x50cdd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50cdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cdd4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x50cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x50cdd8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x50CDD8u;
    SET_GPR_U32(ctx, 31, 0x50CDE0u);
    ctx->pc = 0x50CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDD8u;
    // 0x50cddc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x50CDD8u, 0x50CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDE0u;
label_50cde0:
    // 0x50cde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50cde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cde4: 0xc15211a  jal         func_548468
    ctx->pc = 0x50CDE4u;
    SET_GPR_U32(ctx, 31, 0x50CDECu);
    ctx->pc = 0x50CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDE4u;
    // 0x50cde8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x50CDE4u, 0x50CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDECu;
label_50cdec:
    // 0x50cdec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x50CDECu;
    {
        const bool branch_taken_0x50cdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDECu;
        // 0x50cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cdec) {
            ctx->pc = 0x50CE58u;
            goto label_50ce58;
        }
    }
    ctx->pc = 0x50CDF4u;
    // 0x50cdf4: 0xc181836  jal         func_6060D8
    ctx->pc = 0x50CDF4u;
    SET_GPR_U32(ctx, 31, 0x50CDFCu);
    ctx->pc = 0x50CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDF4u;
    // 0x50cdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x50CDF4u, 0x50CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDFCu;
label_50cdfc:
    // 0x50cdfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50CDFCu;
    {
        const bool branch_taken_0x50cdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDFCu;
        // 0x50ce00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cdfc) {
            ctx->pc = 0x50CE14u;
            goto label_50ce14;
        }
    }
    ctx->pc = 0x50CE04u;
    // 0x50ce04: 0xc151e22  jal         func_547888
    ctx->pc = 0x50CE04u;
    SET_GPR_U32(ctx, 31, 0x50CE0Cu);
    ctx->pc = 0x50CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CE04u;
    // 0x50ce08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x50CE04u, 0x50CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CE0Cu;
label_50ce0c:
    // 0x50ce0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50CE0Cu;
    {
        const bool branch_taken_0x50ce0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE0Cu;
        // 0x50ce10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce0c) {
            ctx->pc = 0x50CE20u;
            goto label_50ce20;
        }
    }
    ctx->pc = 0x50CE14u;
label_50ce14:
    // 0x50ce14: 0xc142904  jal         func_50A410
    ctx->pc = 0x50CE14u;
    SET_GPR_U32(ctx, 31, 0x50CE1Cu);
    ctx->pc = 0x50CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CE14u;
    // 0x50ce18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A410u, 0x50CE14u, 0x50CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CE1Cu;
label_50ce1c:
    // 0x50ce1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50ce1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50ce20:
    // 0x50ce20: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50ce24: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x50ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x50ce28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50ce28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50ce2c: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x50CE2Cu;
    {
        const bool branch_taken_0x50ce2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x50CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE2Cu;
        // 0x50ce30: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce2c) {
            ctx->pc = 0x50CE58u;
            goto label_50ce58;
        }
    }
    ctx->pc = 0x50CE34u;
    // 0x50ce34: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x50ce34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x50ce38: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x50ce38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x50ce3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50CE3Cu;
    {
        const bool branch_taken_0x50ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE3Cu;
        // 0x50ce40: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce3c) {
            ctx->pc = 0x50CE50u;
            goto label_50ce50;
        }
    }
    ctx->pc = 0x50CE44u;
    // 0x50ce44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50ce48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50CE48u;
    {
        const bool branch_taken_0x50ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE48u;
        // 0x50ce4c: 0xa0820017  sb          $v0, 0x17($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce48) {
            ctx->pc = 0x50CE54u;
            goto label_50ce54;
        }
    }
    ctx->pc = 0x50CE50u;
label_50ce50:
    // 0x50ce50: 0xa0800017  sb          $zero, 0x17($a0)
    ctx->pc = 0x50ce50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 0));
label_50ce54:
    // 0x50ce54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x50ce54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_50ce58:
    // 0x50ce58: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x50ce58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50ce5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x50ce5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50ce60: 0x3e00008  jr          $ra
    ctx->pc = 0x50CE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE60u;
        // 0x50ce64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50CE68u;
}

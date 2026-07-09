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

// Function: sub_00568DA8
// Address: 0x568da8 - 0x568e68
void sub_00568DA8_0x568da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00568DA8_0x568da8");
#endif

    switch (ctx->pc) {
        case 0x568db8u: goto label_568db8;
        case 0x568dc8u: goto label_568dc8;
        case 0x568decu: goto label_568dec;
        case 0x568e10u: goto label_568e10;
        case 0x568e1cu: goto label_568e1c;
        case 0x568e34u: goto label_568e34;
        case 0x568e50u: goto label_568e50;
        case 0x568e58u: goto label_568e58;
        default: break;
    }

    ctx->pc = 0x568da8u;

    // 0x568da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x568da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x568dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x568dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x568db0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x568DB0u;
    SET_GPR_U32(ctx, 31, 0x568DB8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x568DB0u, 0x568DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568DB8u;
label_568db8:
    // 0x568db8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x568DB8u;
    {
        const bool branch_taken_0x568db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568DB8u;
        // 0x568dbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568db8) {
            ctx->pc = 0x568DCCu;
            goto label_568dcc;
        }
    }
    ctx->pc = 0x568DC0u;
    // 0x568dc0: 0xc1872ae  jal         func_61CAB8
    ctx->pc = 0x568DC0u;
    SET_GPR_U32(ctx, 31, 0x568DC8u);
    ctx->pc = 0x61CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAB8u, 0x568DC0u, 0x568DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568DC8u;
label_568dc8:
    // 0x568dc8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x568dc8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_568dcc:
    // 0x568dcc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568dd0: 0x9043028c  lbu         $v1, 0x28C($v0)
    ctx->pc = 0x568dd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x568dd4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x568DD4u;
    {
        const bool branch_taken_0x568dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x568DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568DD4u;
        // 0x568dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568dd4) {
            ctx->pc = 0x568E5Cu;
            goto label_568e5c;
        }
    }
    ctx->pc = 0x568DDCu;
    // 0x568ddc: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x568DDCu;
    {
        const bool branch_taken_0x568ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x568ddc) {
            ctx->pc = 0x568E5Cu;
            goto label_568e5c;
        }
    }
    ctx->pc = 0x568DE4u;
    // 0x568de4: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x568DE4u;
    SET_GPR_U32(ctx, 31, 0x568DECu);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x568DE4u, 0x568DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568DECu;
label_568dec:
    // 0x568dec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x568DECu;
    {
        const bool branch_taken_0x568dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568DECu;
        // 0x568df0: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568dec) {
            ctx->pc = 0x568E58u;
            goto label_568e58;
        }
    }
    ctx->pc = 0x568DF4u;
    // 0x568df4: 0x8c620250  lw          $v0, 0x250($v1)
    ctx->pc = 0x568df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 592)));
    // 0x568df8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x568df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x568dfc: 0x1c400016  bgtz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x568DFCu;
    {
        const bool branch_taken_0x568dfc = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x568E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568DFCu;
        // 0x568e00: 0xac620250  sw          $v0, 0x250($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568dfc) {
            ctx->pc = 0x568E58u;
            goto label_568e58;
        }
    }
    ctx->pc = 0x568E04u;
    // 0x568e04: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x568e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x568e08: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x568E08u;
    SET_GPR_U32(ctx, 31, 0x568E10u);
    ctx->pc = 0x568E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568E08u;
    // 0x568e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x568E08u, 0x568E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568E10u;
label_568e10:
    // 0x568e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568e14: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x568E14u;
    SET_GPR_U32(ctx, 31, 0x568E1Cu);
    ctx->pc = 0x568E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568E14u;
    // 0x568e18: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x568E14u, 0x568E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568E1Cu;
label_568e1c:
    // 0x568e1c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x568e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568e20: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x568e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x568e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568e28: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x568e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x568e2c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x568E2Cu;
    SET_GPR_U32(ctx, 31, 0x568E34u);
    ctx->pc = 0x568E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568E2Cu;
    // 0x568e30: 0xac620250  sw          $v0, 0x250($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x568E2Cu, 0x568E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568E34u;
label_568e34:
    // 0x568e34: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x568e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x568e38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x568E38u;
    {
        const bool branch_taken_0x568e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568E38u;
        // 0x568e3c: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568e38) {
            ctx->pc = 0x568E58u;
            goto label_568e58;
        }
    }
    ctx->pc = 0x568E40u;
    // 0x568e40: 0x9462025a  lhu         $v0, 0x25A($v1)
    ctx->pc = 0x568e40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 602)));
    // 0x568e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x568e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x568e48: 0xc15a0ca  jal         func_568328
    ctx->pc = 0x568E48u;
    SET_GPR_U32(ctx, 31, 0x568E50u);
    ctx->pc = 0x568E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568E48u;
    // 0x568e4c: 0xa462025a  sh          $v0, 0x25A($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 602), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x568328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568328u, 0x568E48u, 0x568E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568E50u;
label_568e50:
    // 0x568e50: 0xc15bef8  jal         func_56FBE0
    ctx->pc = 0x568E50u;
    SET_GPR_U32(ctx, 31, 0x568E58u);
    ctx->pc = 0x56FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FBE0u, 0x568E50u, 0x568E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568E58u;
label_568e58:
    // 0x568e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_568e5c:
    // 0x568e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x568E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568E5Cu;
        // 0x568e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568E64u;
    // 0x568e64: 0x0  nop
    ctx->pc = 0x568e64u;
    // NOP
}

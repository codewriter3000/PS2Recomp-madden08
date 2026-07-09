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

// Function: FUN_00426c78
// Address: 0x426c78 - 0x426df4
void FUN_00426c78_0x426c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426c78_0x426c78");
#endif

    switch (ctx->pc) {
        case 0x426cb0u: goto label_426cb0;
        case 0x426cb8u: goto label_426cb8;
        case 0x426cc0u: goto label_426cc0;
        case 0x426cf8u: goto label_426cf8;
        case 0x426d2cu: goto label_426d2c;
        case 0x426d34u: goto label_426d34;
        case 0x426d3cu: goto label_426d3c;
        case 0x426d58u: goto label_426d58;
        case 0x426d60u: goto label_426d60;
        case 0x426d74u: goto label_426d74;
        case 0x426da8u: goto label_426da8;
        default: break;
    }

    ctx->pc = 0x426c78u;

    // 0x426c78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x426c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x426c7c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x426c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x426c80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x426c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x426c84: 0x24846710  addiu       $a0, $a0, 0x6710
    ctx->pc = 0x426c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    // 0x426c88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x426c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x426c8c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426c90: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x426c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x426c94: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x426c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x426c98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x426c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x426c9c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x426c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426ca0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x426ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x426ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426ca8: 0xc15480a  jal         func_552028
    ctx->pc = 0x426CA8u;
    SET_GPR_U32(ctx, 31, 0x426CB0u);
    ctx->pc = 0x426CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426CA8u;
    // 0x426cac: 0x26109ab8  addiu       $s0, $s0, -0x6548 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x426CA8u, 0x426CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CB0u;
label_426cb0:
    // 0x426cb0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x426CB0u;
    SET_GPR_U32(ctx, 31, 0x426CB8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x426CB0u, 0x426CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CB8u;
label_426cb8:
    // 0x426cb8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426CB8u;
    SET_GPR_U32(ctx, 31, 0x426CC0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426CB8u, 0x426CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CC0u;
label_426cc0:
    // 0x426cc0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x426cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426cc4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x426cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x426cc8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x426cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426ccc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x426cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426cd0: 0x24843a68  addiu       $a0, $a0, 0x3A68
    ctx->pc = 0x426cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14952));
    // 0x426cd4: 0x90830055  lbu         $v1, 0x55($a0)
    ctx->pc = 0x426cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x426cd8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426cdc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x426CDCu;
    {
        const bool branch_taken_0x426cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CDCu;
        // 0x426ce0: 0x8e130018  lw          $s3, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426cdc) {
            ctx->pc = 0x426D3Cu;
            goto label_426d3c;
        }
    }
    ctx->pc = 0x426CE4u;
    // 0x426ce4: 0x90820056  lbu         $v0, 0x56($a0)
    ctx->pc = 0x426ce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x426ce8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x426CE8u;
    {
        const bool branch_taken_0x426ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x426CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CE8u;
        // 0x426cec: 0x26923a68  addiu       $s2, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ce8) {
            ctx->pc = 0x426D40u;
            goto label_426d40;
        }
    }
    ctx->pc = 0x426CF0u;
    // 0x426cf0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x426CF0u;
    SET_GPR_U32(ctx, 31, 0x426CF8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x426CF0u, 0x426CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CF8u;
label_426cf8:
    // 0x426cf8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x426cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x426cfc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x426CFCu;
    {
        const bool branch_taken_0x426cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x426D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CFCu;
        // 0x426d00: 0x26823a68  addiu       $v0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426cfc) {
            ctx->pc = 0x426D24u;
            goto label_426d24;
        }
    }
    ctx->pc = 0x426D04u;
    // 0x426d04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x426d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x426d08: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x426d08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x426d0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426D0Cu;
    {
        const bool branch_taken_0x426d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D0Cu;
        // 0x426d10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d0c) {
            ctx->pc = 0x426D1Cu;
            goto label_426d1c;
        }
    }
    ctx->pc = 0x426D14u;
    // 0x426d14: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x426d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x426d18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x426d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_426d1c:
    // 0x426d1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x426D1Cu;
    {
        const bool branch_taken_0x426d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D1Cu;
        // 0x426d20: 0x26823a68  addiu       $v0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d1c) {
            ctx->pc = 0x426D3Cu;
            goto label_426d3c;
        }
    }
    ctx->pc = 0x426D24u;
label_426d24:
    // 0x426d24: 0xc1c425e  jal         func_710978
    ctx->pc = 0x426D24u;
    SET_GPR_U32(ctx, 31, 0x426D2Cu);
    ctx->pc = 0x426D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D24u;
    // 0x426d28: 0xa0400055  sb          $zero, 0x55($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 85), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x426D24u, 0x426D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D2Cu;
label_426d2c:
    // 0x426d2c: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x426D2Cu;
    SET_GPR_U32(ctx, 31, 0x426D34u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x426D2Cu, 0x426D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D34u;
label_426d34:
    // 0x426d34: 0xc1c4348  jal         func_710D20
    ctx->pc = 0x426D34u;
    SET_GPR_U32(ctx, 31, 0x426D3Cu);
    ctx->pc = 0x426D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D34u;
    // 0x426d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710D20u, 0x426D34u, 0x426D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D3Cu;
label_426d3c:
    // 0x426d3c: 0x26923a68  addiu       $s2, $s4, 0x3A68
    ctx->pc = 0x426d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
label_426d40:
    // 0x426d40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426d44: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x426d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x426d48: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x426D48u;
    {
        const bool branch_taken_0x426d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x426D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D48u;
        // 0x426d4c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d48) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426D50u;
    // 0x426d50: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426D50u;
    SET_GPR_U32(ctx, 31, 0x426D58u);
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426D50u, 0x426D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D58u;
label_426d58:
    // 0x426d58: 0xc151454  jal         func_545150
    ctx->pc = 0x426D58u;
    SET_GPR_U32(ctx, 31, 0x426D60u);
    ctx->pc = 0x426D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D58u;
    // 0x426d5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x426D58u, 0x426D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D60u;
label_426d60:
    // 0x426d60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x426d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426d64: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x426D64u;
    {
        const bool branch_taken_0x426d64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D64u;
        // 0x426d68: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d64) {
            ctx->pc = 0x426DD4u;
            goto label_426dd4;
        }
    }
    ctx->pc = 0x426D6Cu;
    // 0x426d6c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426D6Cu;
    SET_GPR_U32(ctx, 31, 0x426D74u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426D6Cu, 0x426D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D74u;
label_426d74:
    // 0x426d74: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426d78: 0x26a39ab8  addiu       $v1, $s5, -0x6548
    ctx->pc = 0x426d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941368));
    // 0x426d7c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x426d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x426d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x426d84: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x426d84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x426d88: 0x1a000011  blez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x426D88u;
    {
        const bool branch_taken_0x426d88 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x426D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D88u;
        // 0x426d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d88) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426D90u;
    // 0x426d90: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x426d90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x426d94: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x426d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x426d98: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x426D98u;
    {
        const bool branch_taken_0x426d98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x426D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D98u;
        // 0x426d9c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d98) {
            ctx->pc = 0x426DA8u;
            goto label_426da8;
        }
    }
    ctx->pc = 0x426DA0u;
    // 0x426da0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x426DA0u;
    {
        const bool branch_taken_0x426da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DA0u;
        // 0x426da4: 0xae400030  sw          $zero, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426da0) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426DA8u;
label_426da8:
    // 0x426da8: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x426da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x426dac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x426DACu;
    {
        const bool branch_taken_0x426dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DACu;
        // 0x426db0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426dac) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426DB4u;
    // 0x426db4: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x426db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x426db8: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x426db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x426dbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x426dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x426dc0: 0x5483fff9  bnel        $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x426DC0u;
    {
        const bool branch_taken_0x426dc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x426dc0) {
            ctx->pc = 0x426DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426DC0u;
            // 0x426dc4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426da8;
        }
    }
    ctx->pc = 0x426DC8u;
    // 0x426dc8: 0x26823a68  addiu       $v0, $s4, 0x3A68
    ctx->pc = 0x426dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
    // 0x426dcc: 0xac450030  sw          $a1, 0x30($v0)
    ctx->pc = 0x426dccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 5));
label_426dd0:
    // 0x426dd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x426dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_426dd4:
    // 0x426dd4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x426dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426dd8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x426dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426ddc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x426ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426de0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x426de0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426de4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x426de4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426dec: 0x3e00008  jr          $ra
    ctx->pc = 0x426DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DECu;
        // 0x426df0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426DF4u;
}

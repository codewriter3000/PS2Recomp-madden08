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

// Function: FUN_006d5eb8
// Address: 0x6d5eb8 - 0x6d6088
void FUN_006d5eb8_0x6d5eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d5eb8_0x6d5eb8");
#endif

    switch (ctx->pc) {
        case 0x6d5ed4u: goto label_6d5ed4;
        case 0x6d5ee0u: goto label_6d5ee0;
        case 0x6d5ee8u: goto label_6d5ee8;
        case 0x6d5f04u: goto label_6d5f04;
        case 0x6d5f0cu: goto label_6d5f0c;
        case 0x6d5f20u: goto label_6d5f20;
        case 0x6d5f28u: goto label_6d5f28;
        case 0x6d5f34u: goto label_6d5f34;
        case 0x6d5f4cu: goto label_6d5f4c;
        case 0x6d5f54u: goto label_6d5f54;
        case 0x6d5f60u: goto label_6d5f60;
        case 0x6d5f68u: goto label_6d5f68;
        case 0x6d5f78u: goto label_6d5f78;
        case 0x6d5f80u: goto label_6d5f80;
        case 0x6d5f90u: goto label_6d5f90;
        case 0x6d5fa4u: goto label_6d5fa4;
        case 0x6d5fbcu: goto label_6d5fbc;
        case 0x6d5fc4u: goto label_6d5fc4;
        case 0x6d5fd8u: goto label_6d5fd8;
        case 0x6d5fe8u: goto label_6d5fe8;
        case 0x6d5ff4u: goto label_6d5ff4;
        case 0x6d600cu: goto label_6d600c;
        case 0x6d6018u: goto label_6d6018;
        case 0x6d6028u: goto label_6d6028;
        case 0x6d6030u: goto label_6d6030;
        case 0x6d6040u: goto label_6d6040;
        case 0x6d605cu: goto label_6d605c;
        case 0x6d6064u: goto label_6d6064;
        case 0x6d606cu: goto label_6d606c;
        default: break;
    }

    ctx->pc = 0x6d5eb8u;

    // 0x6d5eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d5eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d5ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d5ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d5ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d5ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d5ec4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d5ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d5ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d5ecc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6D5ECCu;
    SET_GPR_U32(ctx, 31, 0x6D5ED4u);
    ctx->pc = 0x6D5ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5ECCu;
    // 0x6d5ed0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6D5ECCu, 0x6D5ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5ED4u;
label_6d5ed4:
    // 0x6d5ed4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d5ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d5ed8: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x6D5ED8u;
    SET_GPR_U32(ctx, 31, 0x6D5EE0u);
    ctx->pc = 0x6D5EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5ED8u;
    // 0x6d5edc: 0xa3825240  sb          $v0, 0x5240($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21056), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x6D5ED8u, 0x6D5EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5EE0u;
label_6d5ee0:
    // 0x6d5ee0: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6D5EE0u;
    SET_GPR_U32(ctx, 31, 0x6D5EE8u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6D5EE0u, 0x6D5EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5EE8u;
label_6d5ee8:
    // 0x6d5ee8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6d5ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6d5eec: 0xaf90c160  sw          $s0, -0x3EA0($gp)
    ctx->pc = 0x6d5eecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951264), GPR_U32(ctx, 16));
    // 0x6d5ef0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6d5ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d5ef4: 0xa380c17d  sb          $zero, -0x3E83($gp)
    ctx->pc = 0x6d5ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951293), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d5ef8: 0xa382c180  sb          $v0, -0x3E80($gp)
    ctx->pc = 0x6d5ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951296), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d5efc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6D5EFCu;
    SET_GPR_U32(ctx, 31, 0x6D5F04u);
    ctx->pc = 0x6D5F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5EFCu;
    // 0x6d5f00: 0xaf80c15c  sw          $zero, -0x3EA4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6D5EFCu, 0x6D5F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F04u;
label_6d5f04:
    // 0x6d5f04: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D5F04u;
    SET_GPR_U32(ctx, 31, 0x6D5F0Cu);
    ctx->pc = 0x6D5F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F04u;
    // 0x6d5f08: 0xa382c17e  sb          $v0, -0x3E82($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951294), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D5F04u, 0x6D5F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F0Cu;
label_6d5f0c:
    // 0x6d5f0c: 0x9385c180  lbu         $a1, -0x3E80($gp)
    ctx->pc = 0x6d5f0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d5f10: 0x22600  sll         $a0, $v0, 24
    ctx->pc = 0x6d5f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6d5f14: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d5f14u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d5f18: 0xc1b690c  jal         func_6DA430
    ctx->pc = 0x6D5F18u;
    SET_GPR_U32(ctx, 31, 0x6D5F20u);
    ctx->pc = 0x6D5F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F18u;
    // 0x6d5f1c: 0xa382c17b  sb          $v0, -0x3E85($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951291), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA430u, 0x6D5F18u, 0x6D5F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F20u;
label_6d5f20:
    // 0x6d5f20: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6D5F20u;
    SET_GPR_U32(ctx, 31, 0x6D5F28u);
    ctx->pc = 0x6D5F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F20u;
    // 0x6d5f24: 0xaf82c16c  sw          $v0, -0x3E94($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6D5F20u, 0x6D5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F28u;
label_6d5f28:
    // 0x6d5f28: 0xaf82c174  sw          $v0, -0x3E8C($gp)
    ctx->pc = 0x6d5f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951284), GPR_U32(ctx, 2));
    // 0x6d5f2c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6D5F2Cu;
    SET_GPR_U32(ctx, 31, 0x6D5F34u);
    ctx->pc = 0x6D5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F2Cu;
    // 0x6d5f30: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6D5F2Cu, 0x6D5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F34u;
label_6d5f34:
    // 0x6d5f34: 0x9382c17e  lbu         $v0, -0x3E82($gp)
    ctx->pc = 0x6d5f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d5f38: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x6D5F38u;
    {
        const bool branch_taken_0x6d5f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6d5f38) {
            ctx->pc = 0x6D5F70u;
            goto label_6d5f70;
        }
    }
    ctx->pc = 0x6D5F40u;
    // 0x6d5f40: 0x2785c188  addiu       $a1, $gp, -0x3E78
    ctx->pc = 0x6d5f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951304));
    // 0x6d5f44: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x6D5F44u;
    SET_GPR_U32(ctx, 31, 0x6D5F4Cu);
    ctx->pc = 0x6D5F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F44u;
    // 0x6d5f48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x6D5F44u, 0x6D5F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F4Cu;
label_6d5f4c:
    // 0x6d5f4c: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6D5F4Cu;
    SET_GPR_U32(ctx, 31, 0x6D5F54u);
    ctx->pc = 0x6D5F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F4Cu;
    // 0x6d5f50: 0xa380c17a  sb          $zero, -0x3E86($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951290), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6D5F4Cu, 0x6D5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F54u;
label_6d5f54:
    // 0x6d5f54: 0x8384c17b  lb          $a0, -0x3E85($gp)
    ctx->pc = 0x6d5f54u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951291)));
    // 0x6d5f58: 0xc1b62c8  jal         func_6D8B20
    ctx->pc = 0x6D5F58u;
    SET_GPR_U32(ctx, 31, 0x6D5F60u);
    ctx->pc = 0x6D5F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F58u;
    // 0x6d5f5c: 0xa382c17c  sb          $v0, -0x3E84($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951292), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B20u, 0x6D5F58u, 0x6D5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F60u;
label_6d5f60:
    // 0x6d5f60: 0xc1b5822  jal         func_6D6088
    ctx->pc = 0x6D5F60u;
    SET_GPR_U32(ctx, 31, 0x6D5F68u);
    ctx->pc = 0x6D5F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F60u;
    // 0x6d5f64: 0xa782c178  sh          $v0, -0x3E88($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294951288), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6088u, 0x6D5F60u, 0x6D5F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F68u;
label_6d5f68:
    // 0x6d5f68: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6D5F68u;
    {
        const bool branch_taken_0x6d5f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5F68u;
        // 0x6d5f6c: 0x8f83c160  lw          $v1, -0x3EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5f68) {
            ctx->pc = 0x6D6048u;
            goto label_6d6048;
        }
    }
    ctx->pc = 0x6D5F70u;
label_6d5f70:
    // 0x6d5f70: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6D5F70u;
    SET_GPR_U32(ctx, 31, 0x6D5F78u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6D5F70u, 0x6D5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F78u;
label_6d5f78:
    // 0x6d5f78: 0xc1b7fac  jal         func_6DFEB0
    ctx->pc = 0x6D5F78u;
    SET_GPR_U32(ctx, 31, 0x6D5F80u);
    ctx->pc = 0x6D5F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F78u;
    // 0x6d5f7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFEB0u, 0x6D5F78u, 0x6D5F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F80u;
label_6d5f80:
    // 0x6d5f80: 0xa382c17a  sb          $v0, -0x3E86($gp)
    ctx->pc = 0x6d5f80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951290), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d5f84: 0xa380c17c  sb          $zero, -0x3E84($gp)
    ctx->pc = 0x6d5f84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951292), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d5f88: 0xc16b044  jal         func_5AC110
    ctx->pc = 0x6D5F88u;
    SET_GPR_U32(ctx, 31, 0x6D5F90u);
    ctx->pc = 0x6D5F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5F88u;
    // 0x6d5f8c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC110u, 0x6D5F88u, 0x6D5F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5F90u;
label_6d5f90:
    // 0x6d5f90: 0x9383c17a  lbu         $v1, -0x3E86($gp)
    ctx->pc = 0x6d5f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5f94: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5F94u;
    {
        const bool branch_taken_0x6d5f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x6D5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5F94u;
        // 0x6d5f98: 0xaf82c15c  sw          $v0, -0x3EA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5f94) {
            ctx->pc = 0x6D5FACu;
            goto label_6d5fac;
        }
    }
    ctx->pc = 0x6D5F9Cu;
    // 0x6d5f9c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6D5F9Cu;
    SET_GPR_U32(ctx, 31, 0x6D5FA4u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6D5F9Cu, 0x6D5FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FA4u;
label_6d5fa4:
    // 0x6d5fa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5FA4u;
    {
        const bool branch_taken_0x6d5fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d5fa4) {
            ctx->pc = 0x6D5FBCu;
            goto label_6d5fbc;
        }
    }
    ctx->pc = 0x6D5FACu;
label_6d5fac:
    // 0x6d5fac: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D5FACu;
    {
        const bool branch_taken_0x6d5fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d5fac) {
            ctx->pc = 0x6D5FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D5FACu;
            // 0x6d5fb0: 0xa380c17a  sb          $zero, -0x3E86($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294951290), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5FB4u;
            goto label_6d5fb4;
        }
    }
    ctx->pc = 0x6D5FB4u;
label_6d5fb4:
    // 0x6d5fb4: 0xc126888  jal         func_49A220
    ctx->pc = 0x6D5FB4u;
    SET_GPR_U32(ctx, 31, 0x6D5FBCu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6D5FB4u, 0x6D5FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FBCu;
label_6d5fbc:
    // 0x6d5fbc: 0xc1b5a32  jal         func_6D68C8
    ctx->pc = 0x6D5FBCu;
    SET_GPR_U32(ctx, 31, 0x6D5FC4u);
    ctx->pc = 0x6D5FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5FBCu;
    // 0x6d5fc0: 0xa782c178  sh          $v0, -0x3E88($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294951288), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D68C8u, 0x6D5FBCu, 0x6D5FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FC4u;
label_6d5fc4:
    // 0x6d5fc4: 0x9382c180  lbu         $v0, -0x3E80($gp)
    ctx->pc = 0x6d5fc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d5fc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5FC8u;
    {
        const bool branch_taken_0x6d5fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5FC8u;
        // 0x6d5fcc: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5fc8) {
            ctx->pc = 0x6D5FE0u;
            goto label_6d5fe0;
        }
    }
    ctx->pc = 0x6D5FD0u;
    // 0x6d5fd0: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6D5FD0u;
    SET_GPR_U32(ctx, 31, 0x6D5FD8u);
    ctx->pc = 0x6D5FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5FD0u;
    // 0x6d5fd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6D5FD0u, 0x6D5FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FD8u;
label_6d5fd8:
    // 0x6d5fd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D5FD8u;
    {
        const bool branch_taken_0x6d5fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5FD8u;
        // 0x6d5fdc: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5fd8) {
            ctx->pc = 0x6D5FECu;
            goto label_6d5fec;
        }
    }
    ctx->pc = 0x6D5FE0u;
label_6d5fe0:
    // 0x6d5fe0: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6D5FE0u;
    SET_GPR_U32(ctx, 31, 0x6D5FE8u);
    ctx->pc = 0x6D5FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5FE0u;
    // 0x6d5fe4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6D5FE0u, 0x6D5FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FE8u;
label_6d5fe8:
    // 0x6d5fe8: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5fe8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
label_6d5fec:
    // 0x6d5fec: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x6D5FECu;
    SET_GPR_U32(ctx, 31, 0x6D5FF4u);
    ctx->pc = 0x6D5FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5FECu;
    // 0x6d5ff0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6D5FECu, 0x6D5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5FF4u;
label_6d5ff4:
    // 0x6d5ff4: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d5ff4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d5ff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d5ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5ffc: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5ffcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d6000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6004: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D6004u;
    SET_GPR_U32(ctx, 31, 0x6D600Cu);
    ctx->pc = 0x6D6008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6004u;
    // 0x6d6008: 0x2ce70001  sltiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D6004u, 0x6D600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D600Cu;
label_6d600c:
    // 0x6d600c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D600Cu;
    {
        const bool branch_taken_0x6d600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d600c) {
            ctx->pc = 0x6D6028u;
            goto label_6d6028;
        }
    }
    ctx->pc = 0x6D6014u;
    // 0x6d6014: 0x0  nop
    ctx->pc = 0x6d6014u;
    // NOP
label_6d6018:
    // 0x6d6018: 0x9385c17e  lbu         $a1, -0x3E82($gp)
    ctx->pc = 0x6d6018u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d601c: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d601cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6020: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D6020u;
    SET_GPR_U32(ctx, 31, 0x6D6028u);
    ctx->pc = 0x6D6024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6020u;
    // 0x6d6024: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D6020u, 0x6D6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6028u;
label_6d6028:
    // 0x6d6028: 0xc16acd0  jal         func_5AB340
    ctx->pc = 0x6D6028u;
    SET_GPR_U32(ctx, 31, 0x6D6030u);
    ctx->pc = 0x6D602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6028u;
    // 0x6d602c: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB340u, 0x6D6028u, 0x6D6030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6030u;
label_6d6030:
    // 0x6d6030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6030u;
    {
        const bool branch_taken_0x6d6030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6030u;
        // 0x6d6034: 0x8f83c160  lw          $v1, -0x3EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6030) {
            ctx->pc = 0x6D6048u;
            goto label_6d6048;
        }
    }
    ctx->pc = 0x6D6038u;
    // 0x6d6038: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D6038u;
    SET_GPR_U32(ctx, 31, 0x6D6040u);
    ctx->pc = 0x6D603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6038u;
    // 0x6d603c: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D6038u, 0x6D6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6040u;
label_6d6040:
    // 0x6d6040: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6D6040u;
    {
        const bool branch_taken_0x6d6040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6040u;
        // 0x6d6044: 0x8f83c160  lw          $v1, -0x3EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6040) {
            ctx->pc = 0x6D6018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d6018;
        }
    }
    ctx->pc = 0x6D6048u;
label_6d6048:
    // 0x6d6048: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d6048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d604c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D604Cu;
    {
        const bool branch_taken_0x6d604c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D6050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D604Cu;
        // 0x6d6050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d604c) {
            ctx->pc = 0x6D6070u;
            goto label_6d6070;
        }
    }
    ctx->pc = 0x6D6054u;
    // 0x6d6054: 0xc1b56ea  jal         func_6D5BA8
    ctx->pc = 0x6D6054u;
    SET_GPR_U32(ctx, 31, 0x6D605Cu);
    ctx->pc = 0x6D5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5BA8u, 0x6D6054u, 0x6D605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D605Cu;
label_6d605c:
    // 0x6d605c: 0xc1b572e  jal         func_6D5CB8
    ctx->pc = 0x6D605Cu;
    SET_GPR_U32(ctx, 31, 0x6D6064u);
    ctx->pc = 0x6D5CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5CB8u, 0x6D605Cu, 0x6D6064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6064u;
label_6d6064:
    // 0x6d6064: 0xc1b5766  jal         func_6D5D98
    ctx->pc = 0x6D6064u;
    SET_GPR_U32(ctx, 31, 0x6D606Cu);
    ctx->pc = 0x6D6068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6064u;
    // 0x6d6068: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5D98u, 0x6D6064u, 0x6D606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D606Cu;
label_6d606c:
    // 0x6d606c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d606cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d6070:
    // 0x6d6070: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d6070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d6074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d6074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d6078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d607c: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d607cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d6080: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6080u;
        // 0x6d6084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6088u;
}

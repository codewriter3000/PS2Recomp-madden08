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

// Function: sub_002A5ED8
// Address: 0x2a5ed8 - 0x2a6048
void sub_002A5ED8_0x2a5ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5ED8_0x2a5ed8");
#endif

    switch (ctx->pc) {
        case 0x2a5f10u: goto label_2a5f10;
        case 0x2a5f4cu: goto label_2a5f4c;
        case 0x2a5f58u: goto label_2a5f58;
        case 0x2a5f68u: goto label_2a5f68;
        case 0x2a5f78u: goto label_2a5f78;
        case 0x2a5f8cu: goto label_2a5f8c;
        case 0x2a5facu: goto label_2a5fac;
        case 0x2a5fbcu: goto label_2a5fbc;
        case 0x2a5ffcu: goto label_2a5ffc;
        case 0x2a6020u: goto label_2a6020;
        default: break;
    }

    ctx->pc = 0x2a5ed8u;

    // 0x2a5ed8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a5ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a5edc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a5edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a5ee0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a5ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ee4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a5ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a5ee8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2a5ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2a5eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a5eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ef0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a5ef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ef4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a5ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a5ef8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a5ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a5efc: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a5efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a5f00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5f04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a5f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5f08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A5F08u;
    SET_GPR_U32(ctx, 31, 0x2A5F10u);
    ctx->pc = 0x2A5F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F08u;
    // 0x2a5f0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A5F08u, 0x2A5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F10u;
label_2a5f10:
    // 0x2a5f10: 0x2e03000a  sltiu       $v1, $s0, 0xA
    ctx->pc = 0x2a5f10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a5f14: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2A5F14u;
    {
        const bool branch_taken_0x2a5f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5F14u;
        // 0x2a5f18: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5f14) {
            ctx->pc = 0x2A6020u;
            goto label_2a6020;
        }
    }
    ctx->pc = 0x2A5F1Cu;
    // 0x2a5f1c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2a5f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2a5f20: 0x2442da20  addiu       $v0, $v0, -0x25E0
    ctx->pc = 0x2a5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957600));
    // 0x2a5f24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a5f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a5f28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a5f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a5f2c: 0x800008  jr          $a0
    ctx->pc = 0x2A5F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A5F34u: goto label_2a5f34;
            case 0x2A5F60u: goto label_2a5f60;
            case 0x2A5F98u: goto label_2a5f98;
            case 0x2A5FB4u: goto label_2a5fb4;
            case 0x2A6020u: goto label_2a6020;
            case 0x2A6024u: goto label_2a6024;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5F2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A5F34u;
label_2a5f34:
    // 0x2a5f34: 0x8f84ff60  lw          $a0, -0xA0($gp)
    ctx->pc = 0x2a5f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5f38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a5f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5f3c: 0x8f85ff68  lw          $a1, -0x98($gp)
    ctx->pc = 0x2a5f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5f40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a5f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5f44: 0xc076ad0  jal         func_1DAB40
    ctx->pc = 0x2A5F44u;
    SET_GPR_U32(ctx, 31, 0x2A5F4Cu);
    ctx->pc = 0x2A5F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F44u;
    // 0x2a5f48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAB40u, 0x2A5F44u, 0x2A5F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F4Cu;
label_2a5f4c:
    // 0x2a5f4c: 0x8f84ff60  lw          $a0, -0xA0($gp)
    ctx->pc = 0x2a5f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5f50: 0xc076b1e  jal         func_1DAC78
    ctx->pc = 0x2A5F50u;
    SET_GPR_U32(ctx, 31, 0x2A5F58u);
    ctx->pc = 0x2A5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F50u;
    // 0x2a5f54: 0x8f85ff68  lw          $a1, -0x98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC78u, 0x2A5F50u, 0x2A5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F58u;
label_2a5f58:
    // 0x2a5f58: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2A5F58u;
    {
        const bool branch_taken_0x2a5f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5F58u;
        // 0x2a5f5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5f58) {
            ctx->pc = 0x2A6028u;
            goto label_2a6028;
        }
    }
    ctx->pc = 0x2A5F60u;
label_2a5f60:
    // 0x2a5f60: 0xc199d88  jal         func_667620
    ctx->pc = 0x2A5F60u;
    SET_GPR_U32(ctx, 31, 0x2A5F68u);
    ctx->pc = 0x2A5F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F60u;
    // 0x2a5f64: 0x8f84ff60  lw          $a0, -0xA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x2A5F60u, 0x2A5F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F68u;
label_2a5f68:
    // 0x2a5f68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5F68u;
    {
        const bool branch_taken_0x2a5f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5F68u;
        // 0x2a5f6c: 0x8f84ff60  lw          $a0, -0xA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5f68) {
            ctx->pc = 0x2A5F80u;
            goto label_2a5f80;
        }
    }
    ctx->pc = 0x2A5F70u;
    // 0x2a5f70: 0xc199e26  jal         func_667898
    ctx->pc = 0x2A5F70u;
    SET_GPR_U32(ctx, 31, 0x2A5F78u);
    ctx->pc = 0x2A5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F70u;
    // 0x2a5f74: 0x8f85ff68  lw          $a1, -0x98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667898u, 0x2A5F70u, 0x2A5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F78u;
label_2a5f78:
    // 0x2a5f78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5F78u;
    {
        const bool branch_taken_0x2a5f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5F78u;
        // 0x2a5f7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5f78) {
            ctx->pc = 0x2A5F90u;
            goto label_2a5f90;
        }
    }
    ctx->pc = 0x2A5F80u;
label_2a5f80:
    // 0x2a5f80: 0x8f84ff68  lw          $a0, -0x98($gp)
    ctx->pc = 0x2a5f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5f84: 0xc199da8  jal         func_6676A0
    ctx->pc = 0x2A5F84u;
    SET_GPR_U32(ctx, 31, 0x2A5F8Cu);
    ctx->pc = 0x2A5F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5F84u;
    // 0x2a5f88: 0x8f85ff60  lw          $a1, -0xA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6676A0u, 0x2A5F84u, 0x2A5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5F8Cu;
label_2a5f8c:
    // 0x2a5f8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a5f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a5f90:
    // 0x2a5f90: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2A5F90u;
    {
        const bool branch_taken_0x2a5f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5F90u;
        // 0x2a5f94: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5f90) {
            ctx->pc = 0x2A6024u;
            goto label_2a6024;
        }
    }
    ctx->pc = 0x2A5F98u;
label_2a5f98:
    // 0x2a5f98: 0x8f84ff60  lw          $a0, -0xA0($gp)
    ctx->pc = 0x2a5f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5f9c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a5f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a5fa0: 0x8f85ff68  lw          $a1, -0x98($gp)
    ctx->pc = 0x2a5fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5fa4: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x2A5FA4u;
    SET_GPR_U32(ctx, 31, 0x2A5FACu);
    ctx->pc = 0x2A5FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5FA4u;
    // 0x2a5fa8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x2A5FA4u, 0x2A5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5FACu;
label_2a5fac:
    // 0x2a5fac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A5FACu;
    {
        const bool branch_taken_0x2a5fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5FACu;
        // 0x2a5fb0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5fac) {
            ctx->pc = 0x2A6028u;
            goto label_2a6028;
        }
    }
    ctx->pc = 0x2A5FB4u;
label_2a5fb4:
    // 0x2a5fb4: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x2A5FB4u;
    SET_GPR_U32(ctx, 31, 0x2A5FBCu);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x2A5FB4u, 0x2A5FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5FBCu;
label_2a5fbc:
    // 0x2a5fbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a5fbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5fc0: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x2a5fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x2a5fc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5FC4u;
    {
        const bool branch_taken_0x2a5fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5FC4u;
        // 0x2a5fc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5fc4) {
            ctx->pc = 0x2A5FE4u;
            goto label_2a5fe4;
        }
    }
    ctx->pc = 0x2A5FCCu;
    // 0x2a5fcc: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x2a5fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x2a5fd0: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x2a5fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x2a5fd4: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5FD4u;
    {
        const bool branch_taken_0x2a5fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5FD4u;
        // 0x2a5fd8: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5fd4) {
            ctx->pc = 0x2A5FE4u;
            goto label_2a5fe4;
        }
    }
    ctx->pc = 0x2A5FDCu;
    // 0x2a5fdc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A5FDCu;
    {
        const bool branch_taken_0x2a5fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5FDCu;
        // 0x2a5fe0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5fdc) {
            ctx->pc = 0x2A6028u;
            goto label_2a6028;
        }
    }
    ctx->pc = 0x2A5FE4u;
label_2a5fe4:
    // 0x2a5fe4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5fe8: 0x8f87ff60  lw          $a3, -0xA0($gp)
    ctx->pc = 0x2a5fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5fec: 0x24a5d968  addiu       $a1, $a1, -0x2698
    ctx->pc = 0x2a5fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957416));
    // 0x2a5ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5FF4u;
    SET_GPR_U32(ctx, 31, 0x2A5FFCu);
    ctx->pc = 0x2A5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5FF4u;
    // 0x2a5ff8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5FF4u, 0x2A5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5FFCu;
label_2a5ffc:
    // 0x2a5ffc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A5FFCu;
    {
        const bool branch_taken_0x2a5ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5FFCu;
        // 0x2a6000: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5ffc) {
            ctx->pc = 0x2A6028u;
            goto label_2a6028;
        }
    }
    ctx->pc = 0x2A6004u;
    // 0x2a6004: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a6004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6008: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6008u;
    {
        const bool branch_taken_0x2a6008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6008u;
        // 0x2a600c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6008) {
            ctx->pc = 0x2A6024u;
            goto label_2a6024;
        }
    }
    ctx->pc = 0x2A6010u;
    // 0x2a6010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a6010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6014: 0x24a5d9a0  addiu       $a1, $a1, -0x2660
    ctx->pc = 0x2a6014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957472));
    // 0x2a6018: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A6018u;
    SET_GPR_U32(ctx, 31, 0x2A6020u);
    ctx->pc = 0x2A601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6018u;
    // 0x2a601c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A6018u, 0x2A6020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6020u;
label_2a6020:
    // 0x2a6020: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2a6020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a6024:
    // 0x2a6024: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a6024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a6028:
    // 0x2a6028: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a6028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a602c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a602cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a6030: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a6030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a6034: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2a6034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6038: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a6038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a603c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A603Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A603Cu;
        // 0x2a6040: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A603Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6044u;
    // 0x2a6044: 0x0  nop
    ctx->pc = 0x2a6044u;
    // NOP
}

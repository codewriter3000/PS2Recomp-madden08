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

// Function: FUN_00533f68
// Address: 0x533f68 - 0x534030
void FUN_00533f68_0x533f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00533f68_0x533f68");
#endif

    switch (ctx->pc) {
        case 0x533fecu: goto label_533fec;
        case 0x533ffcu: goto label_533ffc;
        case 0x53400cu: goto label_53400c;
        default: break;
    }

    ctx->pc = 0x533f68u;

    // 0x533f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x533f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x533f6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x533f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x533f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x533f74: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x533f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x533f78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x533F78u;
    {
        const bool branch_taken_0x533f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F78u;
        // 0x533f7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533f78) {
            ctx->pc = 0x533F88u;
            goto label_533f88;
        }
    }
    ctx->pc = 0x533F80u;
    // 0x533f80: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x533F80u;
    {
        const bool branch_taken_0x533f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F80u;
        // 0x533f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533f80) {
            ctx->pc = 0x534024u;
            goto label_534024;
        }
    }
    ctx->pc = 0x533F88u;
label_533f88:
    // 0x533f88: 0x93848dd6  lbu         $a0, -0x722A($gp)
    ctx->pc = 0x533f88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938070)));
    // 0x533f8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x533f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x533f90: 0x2442ce20  addiu       $v0, $v0, -0x31E0
    ctx->pc = 0x533f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954528));
    // 0x533f94: 0x93838dd7  lbu         $v1, -0x7229($gp)
    ctx->pc = 0x533f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938071)));
    // 0x533f98: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x533f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x533f9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x533f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533fa0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x533fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x533fa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x533fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x533fa8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x533fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x533fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x533facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x533fb0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x533fb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x533fb4: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x533FB4u;
    {
        const bool branch_taken_0x533fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x533FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FB4u;
        // 0x533fb8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fb4) {
            ctx->pc = 0x533FF4u;
            goto label_533ff4;
        }
    }
    ctx->pc = 0x533FBCu;
    // 0x533fbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x533FBCu;
    {
        const bool branch_taken_0x533fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FBCu;
        // 0x533fc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fbc) {
            ctx->pc = 0x533FD4u;
            goto label_533fd4;
        }
    }
    ctx->pc = 0x533FC4u;
    // 0x533fc4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x533FC4u;
    {
        const bool branch_taken_0x533fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x533FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FC4u;
        // 0x533fc8: 0x87828dd4  lh          $v0, -0x722C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fc4) {
            ctx->pc = 0x533FE4u;
            goto label_533fe4;
        }
    }
    ctx->pc = 0x533FCCu;
    // 0x533fcc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x533FCCu;
    {
        const bool branch_taken_0x533fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FCCu;
        // 0x533fd0: 0x461026  xor         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fcc) {
            ctx->pc = 0x534018u;
            goto label_534018;
        }
    }
    ctx->pc = 0x533FD4u;
label_533fd4:
    // 0x533fd4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x533FD4u;
    {
        const bool branch_taken_0x533fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x533FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FD4u;
        // 0x533fd8: 0x87828dd4  lh          $v0, -0x722C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fd4) {
            ctx->pc = 0x534004u;
            goto label_534004;
        }
    }
    ctx->pc = 0x533FDCu;
    // 0x533fdc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x533FDCu;
    {
        const bool branch_taken_0x533fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FDCu;
        // 0x533fe0: 0x461026  xor         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fdc) {
            ctx->pc = 0x534018u;
            goto label_534018;
        }
    }
    ctx->pc = 0x533FE4u;
label_533fe4:
    // 0x533fe4: 0xc14cf4c  jal         func_533D30
    ctx->pc = 0x533FE4u;
    SET_GPR_U32(ctx, 31, 0x533FECu);
    ctx->pc = 0x533FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533FE4u;
    // 0x533fe8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533D30u, 0x533FE4u, 0x533FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533FECu;
label_533fec:
    // 0x533fec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x533FECu;
    {
        const bool branch_taken_0x533fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FECu;
        // 0x533ff0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533fec) {
            ctx->pc = 0x534010u;
            goto label_534010;
        }
    }
    ctx->pc = 0x533FF4u;
label_533ff4:
    // 0x533ff4: 0xc14cf80  jal         func_533E00
    ctx->pc = 0x533FF4u;
    SET_GPR_U32(ctx, 31, 0x533FFCu);
    ctx->pc = 0x533FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533FF4u;
    // 0x533ff8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533E00u, 0x533FF4u, 0x533FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533FFCu;
label_533ffc:
    // 0x533ffc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x533FFCu;
    {
        const bool branch_taken_0x533ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533FFCu;
        // 0x534000: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533ffc) {
            ctx->pc = 0x534010u;
            goto label_534010;
        }
    }
    ctx->pc = 0x534004u;
label_534004:
    // 0x534004: 0xc14cfb6  jal         func_533ED8
    ctx->pc = 0x534004u;
    SET_GPR_U32(ctx, 31, 0x53400Cu);
    ctx->pc = 0x534008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534004u;
    // 0x534008: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533ED8u, 0x534004u, 0x53400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53400Cu;
label_53400c:
    // 0x53400c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53400cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_534010:
    // 0x534010: 0x87828dd4  lh          $v0, -0x722C($gp)
    ctx->pc = 0x534010u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938068)));
    // 0x534014: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x534014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
label_534018:
    // 0x534018: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x534018u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x53401c: 0xa7868dd4  sh          $a2, -0x722C($gp)
    ctx->pc = 0x53401cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938068), (uint16_t)GPR_U32(ctx, 6));
    // 0x534020: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x534020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_534024:
    // 0x534024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534028: 0x3e00008  jr          $ra
    ctx->pc = 0x534028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534028u;
        // 0x53402c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534030u;
}

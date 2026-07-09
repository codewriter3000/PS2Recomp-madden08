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

// Function: FUN_0041ba98
// Address: 0x41ba98 - 0x41bb64
void FUN_0041ba98_0x41ba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ba98_0x41ba98");
#endif

    switch (ctx->pc) {
        case 0x41baacu: goto label_41baac;
        case 0x41babcu: goto label_41babc;
        case 0x41bac4u: goto label_41bac4;
        case 0x41bad4u: goto label_41bad4;
        case 0x41badcu: goto label_41badc;
        case 0x41bae4u: goto label_41bae4;
        case 0x41baecu: goto label_41baec;
        case 0x41bb28u: goto label_41bb28;
        case 0x41bb38u: goto label_41bb38;
        case 0x41bb4cu: goto label_41bb4c;
        case 0x41bb54u: goto label_41bb54;
        default: break;
    }

    ctx->pc = 0x41ba98u;

    // 0x41ba98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41ba9c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x41ba9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41baa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41baa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41baa4: 0xc147480  jal         func_51D200
    ctx->pc = 0x41BAA4u;
    SET_GPR_U32(ctx, 31, 0x41BAACu);
    ctx->pc = 0x41BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BAA4u;
    // 0x41baa8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41BAA4u, 0x41BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAACu;
label_41baac:
    // 0x41baac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41BAACu;
    {
        const bool branch_taken_0x41baac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41baac) {
            ctx->pc = 0x41BAE4u;
            goto label_41bae4;
        }
    }
    ctx->pc = 0x41BAB4u;
    // 0x41bab4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BAB4u;
    SET_GPR_U32(ctx, 31, 0x41BABCu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BAB4u, 0x41BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BABCu;
label_41babc:
    // 0x41babc: 0xc151454  jal         func_545150
    ctx->pc = 0x41BABCu;
    SET_GPR_U32(ctx, 31, 0x41BAC4u);
    ctx->pc = 0x41BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BABCu;
    // 0x41bac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BABCu, 0x41BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAC4u;
label_41bac4:
    // 0x41bac4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41BAC4u;
    {
        const bool branch_taken_0x41bac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bac4) {
            ctx->pc = 0x41BAE4u;
            goto label_41bae4;
        }
    }
    ctx->pc = 0x41BACCu;
    // 0x41bacc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BACCu;
    SET_GPR_U32(ctx, 31, 0x41BAD4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BACCu, 0x41BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAD4u;
label_41bad4:
    // 0x41bad4: 0xc151454  jal         func_545150
    ctx->pc = 0x41BAD4u;
    SET_GPR_U32(ctx, 31, 0x41BADCu);
    ctx->pc = 0x41BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BAD4u;
    // 0x41bad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BAD4u, 0x41BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BADCu;
label_41badc:
    // 0x41badc: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x41BADCu;
    SET_GPR_U32(ctx, 31, 0x41BAE4u);
    ctx->pc = 0x41BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BADCu;
    // 0x41bae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x41BADCu, 0x41BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAE4u;
label_41bae4:
    // 0x41bae4: 0xc106c9e  jal         func_41B278
    ctx->pc = 0x41BAE4u;
    SET_GPR_U32(ctx, 31, 0x41BAECu);
    ctx->pc = 0x41B278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41B278u, 0x41BAE4u, 0x41BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BAECu;
label_41baec:
    // 0x41baec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41baecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41baf0: 0x24423848  addiu       $v0, $v0, 0x3848
    ctx->pc = 0x41baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14408));
    // 0x41baf4: 0x9043001d  lbu         $v1, 0x1D($v0)
    ctx->pc = 0x41baf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943865u));
    // 0x41baf8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x41BAF8u;
    {
        const bool branch_taken_0x41baf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x41baf8) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB00u;
    // 0x41bb00: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x41bb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41bb04: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41bb08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41bb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41bb0c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41bb0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41bb10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41bb10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41bb14: 0x0  nop
    ctx->pc = 0x41bb14u;
    // NOP
    // 0x41bb18: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x41BB18u;
    {
        const bool branch_taken_0x41bb18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BB18u;
        // 0x41bb1c: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bb18) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB20u;
    // 0x41bb20: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41BB20u;
    SET_GPR_U32(ctx, 31, 0x41BB28u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41BB20u, 0x41BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB28u;
label_41bb28:
    // 0x41bb28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BB28u;
    {
        const bool branch_taken_0x41bb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41bb28) {
            ctx->pc = 0x41BB40u;
            goto label_41bb40;
        }
    }
    ctx->pc = 0x41BB30u;
    // 0x41bb30: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41BB30u;
    SET_GPR_U32(ctx, 31, 0x41BB38u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41BB30u, 0x41BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB38u;
label_41bb38:
    // 0x41bb38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41BB38u;
    {
        const bool branch_taken_0x41bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bb38) {
            ctx->pc = 0x41BB4Cu;
            goto label_41bb4c;
        }
    }
    ctx->pc = 0x41BB40u;
label_41bb40:
    // 0x41bb40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41bb40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41bb44: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x41BB44u;
    SET_GPR_U32(ctx, 31, 0x41BB4Cu);
    ctx->pc = 0x41BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BB44u;
    // 0x41bb48: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x41BB44u, 0x41BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB4Cu;
label_41bb4c:
    // 0x41bb4c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41BB4Cu;
    SET_GPR_U32(ctx, 31, 0x41BB54u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41BB4Cu, 0x41BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BB54u;
label_41bb54:
    // 0x41bb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bb58: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x41bb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41bb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x41BB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BB5Cu;
        // 0x41bb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BB64u;
}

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

// Function: FUN_00555f38
// Address: 0x555f38 - 0x556038
void FUN_00555f38_0x555f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555f38_0x555f38");
#endif

    switch (ctx->pc) {
        case 0x555fa0u: goto label_555fa0;
        case 0x555fa8u: goto label_555fa8;
        case 0x555fe0u: goto label_555fe0;
        case 0x556004u: goto label_556004;
        default: break;
    }

    ctx->pc = 0x555f38u;

    // 0x555f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x555f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x555f3c: 0x8f838fb8  lw          $v1, -0x7048($gp)
    ctx->pc = 0x555f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x555f40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x555f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x555f44: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x555f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x555f48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x555f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555f4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x555f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x555f50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x555f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555f54: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x555F54u;
    {
        const bool branch_taken_0x555f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x555F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555F54u;
        // 0x555f58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555f54) {
            ctx->pc = 0x55601Cu;
            goto label_55601c;
        }
    }
    ctx->pc = 0x555F5Cu;
    // 0x555f5c: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x555F5Cu;
    {
        const bool branch_taken_0x555f5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x555F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555F5Cu;
        // 0x555f60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555f5c) {
            ctx->pc = 0x556020u;
            goto label_556020;
        }
    }
    ctx->pc = 0x555F64u;
    // 0x555f64: 0x8062001a  lb          $v0, 0x1A($v1)
    ctx->pc = 0x555f64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x555f68: 0x1c40000b  bgtz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x555F68u;
    {
        const bool branch_taken_0x555f68 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x555F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555F68u;
        // 0x555f6c: 0x8f919e80  lw          $s1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555f68) {
            ctx->pc = 0x555F98u;
            goto label_555f98;
        }
    }
    ctx->pc = 0x555F70u;
    // 0x555f70: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x555f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x555f74: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x555f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555f78: 0xc441cd9c  lwc1        $f1, -0x3264($v0)
    ctx->pc = 0x555f78u;
    { uint32_t bits = FAST_READ32(0x91CD9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555f7c: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x555f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x555f80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x555f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x555f84: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x555f84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x555f88: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x555f88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555f8c: 0x0  nop
    ctx->pc = 0x555f8cu;
    // NOP
    // 0x555f90: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x555F90u;
    {
        const bool branch_taken_0x555f90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x555f90) {
            ctx->pc = 0x555FE4u;
            goto label_555fe4;
        }
    }
    ctx->pc = 0x555F98u;
label_555f98:
    // 0x555f98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555F98u;
    SET_GPR_U32(ctx, 31, 0x555FA0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555F98u, 0x555FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555FA0u;
label_555fa0:
    // 0x555fa0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555FA0u;
    SET_GPR_U32(ctx, 31, 0x555FA8u);
    ctx->pc = 0x555FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555FA0u;
    // 0x555fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555FA0u, 0x555FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555FA8u;
label_555fa8:
    // 0x555fa8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555fac: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555FACu;
    {
        const bool branch_taken_0x555fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555fac) {
            ctx->pc = 0x555FD8u;
            goto label_555fd8;
        }
    }
    ctx->pc = 0x555FB4u;
    // 0x555fb4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x555FB4u;
    {
        const bool branch_taken_0x555fb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x555FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555FB4u;
        // 0x555fb8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555fb4) {
            ctx->pc = 0x555FC8u;
            goto label_555fc8;
        }
    }
    ctx->pc = 0x555FBCu;
    // 0x555fbc: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x555fbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x555fc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555FC0u;
    {
        const bool branch_taken_0x555fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555FC0u;
        // 0x555fc4: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555fc0) {
            ctx->pc = 0x555FD8u;
            goto label_555fd8;
        }
    }
    ctx->pc = 0x555FC8u;
label_555fc8:
    // 0x555fc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x555fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555fcc: 0x9043cde1  lbu         $v1, -0x321F($v0)
    ctx->pc = 0x555fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954465)));
    // 0x555fd0: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x555FD0u;
    {
        const bool branch_taken_0x555fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x555fd0) {
            ctx->pc = 0x555FE4u;
            goto label_555fe4;
        }
    }
    ctx->pc = 0x555FD8u;
label_555fd8:
    // 0x555fd8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555FD8u;
    SET_GPR_U32(ctx, 31, 0x555FE0u);
    ctx->pc = 0x555FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555FD8u;
    // 0x555fdc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555FD8u, 0x555FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555FE0u;
label_555fe0:
    // 0x555fe0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x555fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_555fe4:
    // 0x555fe4: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x555FE4u;
    {
        const bool branch_taken_0x555fe4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x555FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555FE4u;
        // 0x555fe8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555fe4) {
            ctx->pc = 0x55601Cu;
            goto label_55601c;
        }
    }
    ctx->pc = 0x555FECu;
    // 0x555fec: 0x2451c678  addiu       $s1, $v0, -0x3988
    ctx->pc = 0x555fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x555ff0: 0x92230769  lbu         $v1, 0x769($s1)
    ctx->pc = 0x555ff0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1897)));
    // 0x555ff4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555FF4u;
    {
        const bool branch_taken_0x555ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x555FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555FF4u;
        // 0x555ff8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555ff4) {
            ctx->pc = 0x556020u;
            goto label_556020;
        }
    }
    ctx->pc = 0x555FFCu;
    // 0x555ffc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555FFCu;
    SET_GPR_U32(ctx, 31, 0x556004u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555FFCu, 0x556004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556004u;
label_556004:
    // 0x556004: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x556004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x556008: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556008u;
    {
        const bool branch_taken_0x556008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x55600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556008u;
        // 0x55600c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556008) {
            ctx->pc = 0x556020u;
            goto label_556020;
        }
    }
    ctx->pc = 0x556010u;
    // 0x556010: 0x9222075b  lbu         $v0, 0x75B($s1)
    ctx->pc = 0x556010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1883)));
    // 0x556014: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x556014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x556018: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x556018u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_55601c:
    // 0x55601c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x55601cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_556020:
    // 0x556020: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x556020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x556024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x556024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x556028: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x556028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55602c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55602cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556030: 0x3e00008  jr          $ra
    ctx->pc = 0x556030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556030u;
        // 0x556034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556038u;
}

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

// Function: FUN_00625180
// Address: 0x625180 - 0x625280
void FUN_00625180_0x625180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00625180_0x625180");
#endif

    switch (ctx->pc) {
        case 0x6251b0u: goto label_6251b0;
        case 0x6251d8u: goto label_6251d8;
        case 0x6251e8u: goto label_6251e8;
        case 0x6251f0u: goto label_6251f0;
        case 0x625204u: goto label_625204;
        case 0x625214u: goto label_625214;
        default: break;
    }

    ctx->pc = 0x625180u;

    // 0x625180: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x625180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x625184: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x625184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x625188: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x625188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62518c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62518cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x625190: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x625190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x625194: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x625194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x625198: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x625198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x62519c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x62519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6251a0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6251a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6251a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6251a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6251a8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6251A8u;
    SET_GPR_U32(ctx, 31, 0x6251B0u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6251A8u, 0x6251B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6251B0u;
label_6251b0:
    // 0x6251b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6251b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6251b4: 0x86020182  lh          $v0, 0x182($s0)
    ctx->pc = 0x6251b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 386)));
    // 0x6251b8: 0x4400026  bltz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6251B8u;
    {
        const bool branch_taken_0x6251b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6251BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6251B8u;
        // 0x6251bc: 0x96030182  lhu         $v1, 0x182($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 386)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6251b8) {
            ctx->pc = 0x625254u;
            goto label_625254;
        }
    }
    ctx->pc = 0x6251C0u;
    // 0x6251c0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6251c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6251c4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x6251c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6251c8: 0x4610022  bgez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6251C8u;
    {
        const bool branch_taken_0x6251c8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6251CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6251C8u;
        // 0x6251cc: 0xa6020182  sh          $v0, 0x182($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 386), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6251c8) {
            ctx->pc = 0x625254u;
            goto label_625254;
        }
    }
    ctx->pc = 0x6251D0u;
    // 0x6251d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6251D0u;
    SET_GPR_U32(ctx, 31, 0x6251D8u);
    ctx->pc = 0x6251D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6251D0u;
    // 0x6251d4: 0x26150138  addiu       $s5, $s0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6251D0u, 0x6251D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6251D8u;
label_6251d8:
    // 0x6251d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6251d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6251dc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6251dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6251e0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6251e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6251e4: 0x0  nop
    ctx->pc = 0x6251e4u;
    // NOP
label_6251e8:
    // 0x6251e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6251e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6251ec: 0x2b09021  addu        $s2, $s5, $s0
    ctx->pc = 0x6251ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_6251f0:
    // 0x6251f0: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x6251f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6251f4: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x6251f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6251f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6251f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6251fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6251FCu;
    SET_GPR_U32(ctx, 31, 0x625204u);
    ctx->pc = 0x625200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6251FCu;
    // 0x625200: 0x2b38821  addu        $s1, $s5, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6251FCu, 0x625204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625204u;
label_625204:
    // 0x625204: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x625204u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x625208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x625208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62520c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62520Cu;
    SET_GPR_U32(ctx, 31, 0x625214u);
    ctx->pc = 0x625210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62520Cu;
    // 0x625210: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62520Cu, 0x625214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625214u;
label_625214:
    // 0x625214: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x625214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x625218: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x625218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62521c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62521cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625220: 0x0  nop
    ctx->pc = 0x625220u;
    // NOP
    // 0x625224: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x625224u;
    {
        const bool branch_taken_0x625224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x625228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625224u;
        // 0x625228: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x625224) {
            ctx->pc = 0x625240u;
            goto label_625240;
        }
    }
    ctx->pc = 0x62522Cu;
    // 0x62522c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x62522cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x625230: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x625230u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x625234: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x625234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x625238: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x625238u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x62523c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x62523cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_625240:
    // 0x625240: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x625240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x625244: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x625244u;
    {
        const bool branch_taken_0x625244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625244u;
        // 0x625248: 0x2b09021  addu        $s2, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625244) {
            ctx->pc = 0x6251F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6251f0;
        }
    }
    ctx->pc = 0x62524Cu;
    // 0x62524c: 0x12d7ffe6  beq         $s6, $s7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x62524Cu;
    {
        const bool branch_taken_0x62524c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 23));
        ctx->pc = 0x625250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62524Cu;
        // 0x625250: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62524c) {
            ctx->pc = 0x6251E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6251e8;
        }
    }
    ctx->pc = 0x625254u;
label_625254:
    // 0x625254: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x625254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x625258: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x625258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62525c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62525cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x625260: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x625260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x625264: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x625264u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x625268: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x625268u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62526c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x62526cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x625270: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x625270u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x625274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x625274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x625278: 0x3e00008  jr          $ra
    ctx->pc = 0x625278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625278u;
        // 0x62527c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x625278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x625280u;
}

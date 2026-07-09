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

// Function: sub_0018C6F0
// Address: 0x18c6f0 - 0x18c7e8
void sub_0018C6F0_0x18c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C6F0_0x18c6f0");
#endif

    switch (ctx->pc) {
        case 0x18c714u: goto label_18c714;
        case 0x18c738u: goto label_18c738;
        case 0x18c74cu: goto label_18c74c;
        case 0x18c760u: goto label_18c760;
        case 0x18c778u: goto label_18c778;
        case 0x18c7b4u: goto label_18c7b4;
        case 0x18c7bcu: goto label_18c7bc;
        case 0x18c7d0u: goto label_18c7d0;
        default: break;
    }

    ctx->pc = 0x18c6f0u;

    // 0x18c6f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18c6f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c6f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x18c6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x18c6fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c700: 0x8f91d670  lw          $s1, -0x2990($gp)
    ctx->pc = 0x18c700u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18c704: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x18c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x18c708: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18c70c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18C70Cu;
    SET_GPR_U32(ctx, 31, 0x18C714u);
    ctx->pc = 0x18C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C70Cu;
    // 0x18c710: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18C70Cu, 0x18C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C714u;
label_18c714:
    // 0x18c714: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x18c714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x18c718: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c71c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x18c71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x18c720: 0x24a531b8  addiu       $a1, $a1, 0x31B8
    ctx->pc = 0x18c720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12728));
    // 0x18c724: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18c724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18c728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c72c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18c72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C730u;
    SET_GPR_U32(ctx, 31, 0x18C738u);
    ctx->pc = 0x18C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C730u;
    // 0x18c734: 0x8e270044  lw          $a3, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C730u, 0x18C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C738u;
label_18c738:
    // 0x18c738: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18C738u;
    {
        const bool branch_taken_0x18c738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C738u;
        // 0x18c73c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c738) {
            ctx->pc = 0x18C7C0u;
            goto label_18c7c0;
        }
    }
    ctx->pc = 0x18C740u;
    // 0x18c740: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x18c740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x18c744: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x18C744u;
    SET_GPR_U32(ctx, 31, 0x18C74Cu);
    ctx->pc = 0x18C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C744u;
    // 0x18c748: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x18C744u, 0x18C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C74Cu;
label_18c74c:
    // 0x18c74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c758: 0xc1508c2  jal         func_542308
    ctx->pc = 0x18C758u;
    SET_GPR_U32(ctx, 31, 0x18C760u);
    ctx->pc = 0x18C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C758u;
    // 0x18c75c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x18C758u, 0x18C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C760u;
label_18c760:
    // 0x18c760: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x18c760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x18c764: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x18c764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x18c768: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x18c768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18c76c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18c76cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c770: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x18c770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x18c774: 0x26040042  addiu       $a0, $s0, 0x42
    ctx->pc = 0x18c774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 66));
label_18c778:
    // 0x18c778: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x18c778u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18c77c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18c77cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18c780: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x18c780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18c784: 0x2d02000e  sltiu       $v0, $t0, 0xE
    ctx->pc = 0x18c784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18c788: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x18c788u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x18c78c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18C78Cu;
    {
        const bool branch_taken_0x18c78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C78Cu;
        // 0x18c790: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c78c) {
            ctx->pc = 0x18C778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18c778;
        }
    }
    ctx->pc = 0x18C794u;
    // 0x18c794: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18c794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c798: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c798u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18c79c: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x18c79cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x18c7a0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18c7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c7a4: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c7a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18c7a8: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x18c7a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18c7ac: 0xc1235b2  jal         func_48D6C8
    ctx->pc = 0x18C7ACu;
    SET_GPR_U32(ctx, 31, 0x18C7B4u);
    ctx->pc = 0x48D6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D6C8u, 0x18C7ACu, 0x18C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C7B4u;
label_18c7b4:
    // 0x18c7b4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x18C7B4u;
    SET_GPR_U32(ctx, 31, 0x18C7BCu);
    ctx->pc = 0x18C7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C7B4u;
    // 0x18c7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x18C7B4u, 0x18C7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C7BCu;
label_18c7bc:
    // 0x18c7bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_18c7c0:
    // 0x18c7c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C7C0u;
    {
        const bool branch_taken_0x18c7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7C0u;
        // 0x18c7c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c7c0) {
            ctx->pc = 0x18C7D4u;
            goto label_18c7d4;
        }
    }
    ctx->pc = 0x18C7C8u;
    // 0x18c7c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18C7C8u;
    SET_GPR_U32(ctx, 31, 0x18C7D0u);
    ctx->pc = 0x18C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C7C8u;
    // 0x18c7cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18C7C8u, 0x18C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C7D0u;
label_18c7d0:
    // 0x18c7d0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x18c7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18c7d4:
    // 0x18c7d4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x18c7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c7d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18c7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18C7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7DCu;
        // 0x18c7e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C7E4u;
    // 0x18c7e4: 0x0  nop
    ctx->pc = 0x18c7e4u;
    // NOP
}

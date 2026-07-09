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

// Function: sub_00491A78
// Address: 0x491a78 - 0x491c08
void sub_00491A78_0x491a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491A78_0x491a78");
#endif

    switch (ctx->pc) {
        case 0x491aa8u: goto label_491aa8;
        case 0x491abcu: goto label_491abc;
        case 0x491ac4u: goto label_491ac4;
        case 0x491accu: goto label_491acc;
        case 0x491ad4u: goto label_491ad4;
        case 0x491b04u: goto label_491b04;
        case 0x491b10u: goto label_491b10;
        case 0x491b2cu: goto label_491b2c;
        case 0x491b44u: goto label_491b44;
        case 0x491b58u: goto label_491b58;
        case 0x491b68u: goto label_491b68;
        case 0x491b7cu: goto label_491b7c;
        case 0x491b8cu: goto label_491b8c;
        case 0x491ba4u: goto label_491ba4;
        case 0x491bb8u: goto label_491bb8;
        case 0x491be0u: goto label_491be0;
        default: break;
    }

    ctx->pc = 0x491a78u;

    // 0x491a78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x491a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x491a7c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x491a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x491a80: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x491a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x491a84: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x491a84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x491a88: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x491a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x491a8c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x491a8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x491a90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x491a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x491a94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x491a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x491a98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x491a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x491a9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x491a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x491aa0: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x491AA0u;
    SET_GPR_U32(ctx, 31, 0x491AA8u);
    ctx->pc = 0x491AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491AA0u;
    // 0x491aa4: 0x24157fff  addiu       $s5, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x491AA0u, 0x491AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491AA8u;
label_491aa8:
    // 0x491aa8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x491aa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491aac: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x491AACu;
    {
        const bool branch_taken_0x491aac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x491aac) {
            ctx->pc = 0x491AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x491AACu;
            // 0x491ab0: 0x96950b1e  lhu         $s5, 0xB1E($s4) (Delay Slot)
            SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2846)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491AB4u;
            goto label_491ab4;
        }
    }
    ctx->pc = 0x491AB4u;
label_491ab4:
    // 0x491ab4: 0xc179a88  jal         func_5E6A20
    ctx->pc = 0x491AB4u;
    SET_GPR_U32(ctx, 31, 0x491ABCu);
    ctx->pc = 0x491AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491AB4u;
    // 0x491ab8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A20u, 0x491AB4u, 0x491ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491ABCu;
label_491abc:
    // 0x491abc: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x491ABCu;
    SET_GPR_U32(ctx, 31, 0x491AC4u);
    ctx->pc = 0x491AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491ABCu;
    // 0x491ac0: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x491ABCu, 0x491AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491AC4u;
label_491ac4:
    // 0x491ac4: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x491AC4u;
    SET_GPR_U32(ctx, 31, 0x491ACCu);
    ctx->pc = 0x491AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491AC4u;
    // 0x491ac8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x491AC4u, 0x491ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491ACCu;
label_491acc:
    // 0x491acc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x491ACCu;
    SET_GPR_U32(ctx, 31, 0x491AD4u);
    ctx->pc = 0x491AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491ACCu;
    // 0x491ad0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x491ACCu, 0x491AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491AD4u;
label_491ad4:
    // 0x491ad4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x491ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x491ad8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x491ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x491adc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x491adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x491ae0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x491ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491ae4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x491ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491ae8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x491ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x491aec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x491aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x491af0: 0x24a5d600  addiu       $a1, $a1, -0x2A00
    ctx->pc = 0x491af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956544));
    // 0x491af4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x491af4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x491af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x491af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491afc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x491AFCu;
    SET_GPR_U32(ctx, 31, 0x491B04u);
    ctx->pc = 0x491B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491AFCu;
    // 0x491b00: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x491AFCu, 0x491B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B04u;
label_491b04:
    // 0x491b04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x491b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b08: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x491B08u;
    SET_GPR_U32(ctx, 31, 0x491B10u);
    ctx->pc = 0x491B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B08u;
    // 0x491b0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x491B08u, 0x491B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B10u;
label_491b10:
    // 0x491b10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x491b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x491b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b18: 0x26500b14  addiu       $s0, $s2, 0xB14
    ctx->pc = 0x491b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x491b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x491b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x491b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b24: 0xc1508c2  jal         func_542308
    ctx->pc = 0x491B24u;
    SET_GPR_U32(ctx, 31, 0x491B2Cu);
    ctx->pc = 0x491B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B24u;
    // 0x491b28: 0x26510b98  addiu       $s1, $s2, 0xB98 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x491B24u, 0x491B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B2Cu;
label_491b2c:
    // 0x491b2c: 0xc6400b18  lwc1        $f0, 0xB18($s2)
    ctx->pc = 0x491b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x491b30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x491b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x491b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x491b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b3c: 0xc150a8a  jal         func_542A28
    ctx->pc = 0x491B3Cu;
    SET_GPR_U32(ctx, 31, 0x491B44u);
    ctx->pc = 0x491B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B3Cu;
    // 0x491b40: 0xe6400204  swc1        $f0, 0x204($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 516), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x542A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542A28u, 0x491B3Cu, 0x491B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B44u;
label_491b44:
    // 0x491b44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x491b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x491b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x491b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b50: 0xc1505e6  jal         func_541798
    ctx->pc = 0x491B50u;
    SET_GPR_U32(ctx, 31, 0x491B58u);
    ctx->pc = 0x491B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B50u;
    // 0x491b54: 0x26470bc6  addiu       $a3, $s2, 0xBC6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541798u, 0x491B50u, 0x491B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B58u;
label_491b58:
    // 0x491b58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x491b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x491b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491b60: 0xc15055e  jal         func_541578
    ctx->pc = 0x491B60u;
    SET_GPR_U32(ctx, 31, 0x491B68u);
    ctx->pc = 0x491B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B60u;
    // 0x491b64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x491B60u, 0x491B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B68u;
label_491b68:
    // 0x491b68: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x491b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x491b6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x491B6Cu;
    {
        const bool branch_taken_0x491b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x491b6c) {
            ctx->pc = 0x491B7Cu;
            goto label_491b7c;
        }
    }
    ctx->pc = 0x491B74u;
    // 0x491b74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x491B74u;
    SET_GPR_U32(ctx, 31, 0x491B7Cu);
    ctx->pc = 0x491B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491B74u;
    // 0x491b78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x491B74u, 0x491B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B7Cu;
label_491b7c:
    // 0x491b7c: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x491B7Cu;
    {
        const bool branch_taken_0x491b7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x491B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491B7Cu;
        // 0x491b80: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491b7c) {
            ctx->pc = 0x491BE0u;
            goto label_491be0;
        }
    }
    ctx->pc = 0x491B84u;
    // 0x491b84: 0xc126888  jal         func_49A220
    ctx->pc = 0x491B84u;
    SET_GPR_U32(ctx, 31, 0x491B8Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x491B84u, 0x491B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491B8Cu;
label_491b8c:
    // 0x491b8c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x491B8Cu;
    {
        const bool branch_taken_0x491b8c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x491b8c) {
            ctx->pc = 0x491B9Cu;
            goto label_491b9c;
        }
    }
    ctx->pc = 0x491B94u;
    // 0x491b94: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x491B94u;
    {
        const bool branch_taken_0x491b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491B94u;
        // 0x491b98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491b94) {
            ctx->pc = 0x491BB0u;
            goto label_491bb0;
        }
    }
    ctx->pc = 0x491B9Cu;
label_491b9c:
    // 0x491b9c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x491B9Cu;
    SET_GPR_U32(ctx, 31, 0x491BA4u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x491B9Cu, 0x491BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491BA4u;
label_491ba4:
    // 0x491ba4: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x491ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x491ba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x491ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x491bac: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x491bacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_491bb0:
    // 0x491bb0: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x491BB0u;
    SET_GPR_U32(ctx, 31, 0x491BB8u);
    ctx->pc = 0x491BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491BB0u;
    // 0x491bb4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x491BB0u, 0x491BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491BB8u;
label_491bb8:
    // 0x491bb8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x491BB8u;
    {
        const bool branch_taken_0x491bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x491bb8) {
            ctx->pc = 0x491BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x491BB8u;
            // 0x491bbc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491BE4u;
            goto label_491be4;
        }
    }
    ctx->pc = 0x491BC0u;
    // 0x491bc0: 0x96450b1e  lhu         $a1, 0xB1E($s2)
    ctx->pc = 0x491bc0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    // 0x491bc4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x491bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491bc8: 0x92890b30  lbu         $t1, 0xB30($s4)
    ctx->pc = 0x491bc8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x491bcc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x491bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491bd0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x491bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x491bd4: 0x8c845920  lw          $a0, 0x5920($a0)
    ctx->pc = 0x491bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905920u));
    // 0x491bd8: 0xc11b078  jal         func_46C1E0
    ctx->pc = 0x491BD8u;
    SET_GPR_U32(ctx, 31, 0x491BE0u);
    ctx->pc = 0x491BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491BD8u;
    // 0x491bdc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C1E0u, 0x491BD8u, 0x491BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491BE0u;
label_491be0:
    // 0x491be0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x491be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_491be4:
    // 0x491be4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x491be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x491be8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x491be8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x491bec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x491becu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x491bf0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x491bf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x491bf4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x491bf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491bf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x491bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x491bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x491BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491BFCu;
        // 0x491c00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491C04u;
    // 0x491c04: 0x0  nop
    ctx->pc = 0x491c04u;
    // NOP
}

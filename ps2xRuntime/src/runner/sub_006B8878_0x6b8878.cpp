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

// Function: sub_006B8878
// Address: 0x6b8878 - 0x6b8a78
void sub_006B8878_0x6b8878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8878_0x6b8878");
#endif

    switch (ctx->pc) {
        case 0x6b88b8u: goto label_6b88b8;
        case 0x6b88c0u: goto label_6b88c0;
        case 0x6b88e0u: goto label_6b88e0;
        case 0x6b88fcu: goto label_6b88fc;
        case 0x6b8908u: goto label_6b8908;
        case 0x6b8914u: goto label_6b8914;
        case 0x6b8958u: goto label_6b8958;
        case 0x6b897cu: goto label_6b897c;
        case 0x6b899cu: goto label_6b899c;
        case 0x6b89bcu: goto label_6b89bc;
        case 0x6b89d0u: goto label_6b89d0;
        case 0x6b89d8u: goto label_6b89d8;
        case 0x6b89e4u: goto label_6b89e4;
        case 0x6b89ecu: goto label_6b89ec;
        case 0x6b89f8u: goto label_6b89f8;
        case 0x6b8a08u: goto label_6b8a08;
        case 0x6b8a18u: goto label_6b8a18;
        case 0x6b8a28u: goto label_6b8a28;
        case 0x6b8a30u: goto label_6b8a30;
        case 0x6b8a4cu: goto label_6b8a4c;
        default: break;
    }

    ctx->pc = 0x6b8878u;

    // 0x6b8878: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b8878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b887c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b887cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b8880: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6b8880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6b8884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b8884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8888: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6b8888u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b888c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6b888cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8890: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6b8890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6b8894: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b8894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b8898: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6b8898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6b889c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6b889cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6b88a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6b88a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6b88a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6b88a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6b88a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6b88a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6b88ac: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x6b88acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x6b88b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B88B0u;
    SET_GPR_U32(ctx, 31, 0x6B88B8u);
    ctx->pc = 0x6B88B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B88B0u;
    // 0x6b88b4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B88B0u, 0x6B88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B88B8u;
label_6b88b8:
    // 0x6b88b8: 0xc1add64  jal         func_6B7590
    ctx->pc = 0x6B88B8u;
    SET_GPR_U32(ctx, 31, 0x6B88C0u);
    ctx->pc = 0x6B7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7590u, 0x6B88B8u, 0x6B88C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B88C0u;
label_6b88c0:
    // 0x6b88c0: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x6b88c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x6b88c4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6B88C4u;
    {
        const bool branch_taken_0x6b88c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B88C4u;
        // 0x6b88c8: 0x8f85b908  lw          $a1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b88c4) {
            ctx->pc = 0x6B8A38u;
            goto label_6b8a38;
        }
    }
    ctx->pc = 0x6B88CCu;
    // 0x6b88cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b88ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b88d0: 0x24120022  addiu       $s2, $zero, 0x22
    ctx->pc = 0x6b88d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6b88d4: 0x24a62e64  addiu       $a2, $a1, 0x2E64
    ctx->pc = 0x6b88d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 11876));
    // 0x6b88d8: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6B88D8u;
    SET_GPR_U32(ctx, 31, 0x6B88E0u);
    ctx->pc = 0x6B88DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B88D8u;
    // 0x6b88dc: 0x24a52e88  addiu       $a1, $a1, 0x2E88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6B88D8u, 0x6B88E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B88E0u;
label_6b88e0:
    // 0x6b88e0: 0x8f90b908  lw          $s0, -0x46F8($gp)
    ctx->pc = 0x6b88e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b88e4: 0x24060218  addiu       $a2, $zero, 0x218
    ctx->pc = 0x6b88e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    // 0x6b88e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b88e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b88ec: 0x26112ec0  addiu       $s1, $s0, 0x2EC0
    ctx->pc = 0x6b88ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 11968));
    // 0x6b88f0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x6b88f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x6b88f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B88F4u;
    SET_GPR_U32(ctx, 31, 0x6B88FCu);
    ctx->pc = 0x6B88F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B88F4u;
    // 0x6b88f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B88F4u, 0x6B88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B88FCu;
label_6b88fc:
    // 0x6b88fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b88fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8900: 0xc1adc1a  jal         func_6B7068
    ctx->pc = 0x6B8900u;
    SET_GPR_U32(ctx, 31, 0x6B8908u);
    ctx->pc = 0x6B8904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8900u;
    // 0x6b8904: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7068u, 0x6B8900u, 0x6B8908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8908u;
label_6b8908:
    // 0x6b8908: 0xa22201fc  sb          $v0, 0x1FC($s1)
    ctx->pc = 0x6b8908u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 508), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b890c: 0xc1ae1de  jal         func_6B8778
    ctx->pc = 0x6B890Cu;
    SET_GPR_U32(ctx, 31, 0x6B8914u);
    ctx->pc = 0x6B8910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B890Cu;
    // 0x6b8910: 0x260430be  addiu       $a0, $s0, 0x30BE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12478));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8778u, 0x6B890Cu, 0x6B8914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8914u;
label_6b8914:
    // 0x6b8914: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b8918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b891c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x6b891cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6b8920: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x6b8920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b8924: 0xae2301f4  sw          $v1, 0x1F4($s1)
    ctx->pc = 0x6b8924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 500), GPR_U32(ctx, 3));
    // 0x6b8928: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B8928u;
    {
        const bool branch_taken_0x6b8928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6B892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8928u;
        // 0x6b892c: 0xae2201e0  sw          $v0, 0x1E0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8928) {
            ctx->pc = 0x6B8940u;
            goto label_6b8940;
        }
    }
    ctx->pc = 0x6B8930u;
    // 0x6b8930: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B8930u;
    {
        const bool branch_taken_0x6b8930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6B8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8930u;
        // 0x6b8934: 0x24020381  addiu       $v0, $zero, 0x381 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 897));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8930) {
            ctx->pc = 0x6B8948u;
            goto label_6b8948;
        }
    }
    ctx->pc = 0x6B8938u;
    // 0x6b8938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8938u;
    {
        const bool branch_taken_0x6b8938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8938u;
        // 0x6b893c: 0xae2201f4  sw          $v0, 0x1F4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8938) {
            ctx->pc = 0x6B8948u;
            goto label_6b8948;
        }
    }
    ctx->pc = 0x6B8940u;
label_6b8940:
    // 0x6b8940: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6b8940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6b8944: 0xae2201f4  sw          $v0, 0x1F4($s1)
    ctx->pc = 0x6b8944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 500), GPR_U32(ctx, 2));
label_6b8948:
    // 0x6b8948: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6b8948u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b894c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b894cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8950: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x6b8950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b8954: 0x0  nop
    ctx->pc = 0x6b8954u;
    // NOP
label_6b8958:
    // 0x6b8958: 0x2328021  addu        $s0, $s1, $s2
    ctx->pc = 0x6b8958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x6b895c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6b895cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6b8960: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6b8960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b8964: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b8964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b8968: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b8968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b896c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8970: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6b8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6b8974: 0xc1ad962  jal         func_6B6588
    ctx->pc = 0x6B8974u;
    SET_GPR_U32(ctx, 31, 0x6B897Cu);
    ctx->pc = 0x6B8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8974u;
    // 0x6b8978: 0x3c0600c0  lui         $a2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6588u, 0x6B8974u, 0x6B897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B897Cu;
label_6b897c:
    // 0x6b897c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b897cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b8980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b8980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8984: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x6b8984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x6b8988: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6b8988u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6b898c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b898cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8990: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6b8990u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6b8994: 0xc1ad962  jal         func_6B6588
    ctx->pc = 0x6B8994u;
    SET_GPR_U32(ctx, 31, 0x6B899Cu);
    ctx->pc = 0x6B8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8994u;
    // 0x6b8998: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6588u, 0x6B8994u, 0x6B899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B899Cu;
label_6b899c:
    // 0x6b899c: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x6b899cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b89a0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6B89A0u;
    {
        const bool branch_taken_0x6b89a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B89A0u;
        // 0x6b89a4: 0x26520028  addiu       $s2, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b89a0) {
            ctx->pc = 0x6B8958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8958;
        }
    }
    ctx->pc = 0x6B89A8u;
    // 0x6b89a8: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b89ac: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x6b89acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6b89b0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6b89b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b89b4: 0xc1ae0f8  jal         func_6B83E0
    ctx->pc = 0x6B89B4u;
    SET_GPR_U32(ctx, 31, 0x6B89BCu);
    ctx->pc = 0x6B89B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B89B4u;
    // 0x6b89b8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B83E0u, 0x6B89B4u, 0x6B89BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89BCu;
label_6b89bc:
    // 0x6b89bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b89bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b89c0: 0x56000020  bnel        $s0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x6B89C0u;
    {
        const bool branch_taken_0x6b89c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b89c0) {
            ctx->pc = 0x6B89C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B89C0u;
            // 0x6b89c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8A44u;
            goto label_6b8a44;
        }
    }
    ctx->pc = 0x6B89C8u;
    // 0x6b89c8: 0xc1add76  jal         func_6B75D8
    ctx->pc = 0x6B89C8u;
    SET_GPR_U32(ctx, 31, 0x6B89D0u);
    ctx->pc = 0x6B75D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B75D8u, 0x6B89C8u, 0x6B89D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89D0u;
label_6b89d0:
    // 0x6b89d0: 0xc1ae1bc  jal         func_6B86F0
    ctx->pc = 0x6B89D0u;
    SET_GPR_U32(ctx, 31, 0x6B89D8u);
    ctx->pc = 0x6B89D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B89D0u;
    // 0x6b89d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B86F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B86F0u, 0x6B89D0u, 0x6B89D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89D8u;
label_6b89d8:
    // 0x6b89d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b89d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b89dc: 0xc1adec6  jal         func_6B7B18
    ctx->pc = 0x6B89DCu;
    SET_GPR_U32(ctx, 31, 0x6B89E4u);
    ctx->pc = 0x6B89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B89DCu;
    // 0x6b89e0: 0xaf82b910  sw          $v0, -0x46F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7B18u, 0x6B89DCu, 0x6B89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89E4u;
label_6b89e4:
    // 0x6b89e4: 0xc1add64  jal         func_6B7590
    ctx->pc = 0x6B89E4u;
    SET_GPR_U32(ctx, 31, 0x6B89ECu);
    ctx->pc = 0x6B7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7590u, 0x6B89E4u, 0x6B89ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89ECu;
label_6b89ec:
    // 0x6b89ec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x6b89ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6b89f0: 0xc1ae196  jal         func_6B8658
    ctx->pc = 0x6B89F0u;
    SET_GPR_U32(ctx, 31, 0x6B89F8u);
    ctx->pc = 0x6B89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B89F0u;
    // 0x6b89f4: 0x262401fe  addiu       $a0, $s1, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8658u, 0x6B89F0u, 0x6B89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B89F8u;
label_6b89f8:
    // 0x6b89f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6b89f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6b89fc: 0xac229084  sw          $v0, -0x6F7C($at)
    ctx->pc = 0x6b89fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909084u, _value); } while (0);
    // 0x6b8a00: 0xc1adec6  jal         func_6B7B18
    ctx->pc = 0x6B8A00u;
    SET_GPR_U32(ctx, 31, 0x6B8A08u);
    ctx->pc = 0x6B8A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8A00u;
    // 0x6b8a04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7B18u, 0x6B8A00u, 0x6B8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8A08u;
label_6b8a08:
    // 0x6b8a08: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6b8a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6b8a0c: 0x8c849084  lw          $a0, -0x6F7C($a0)
    ctx->pc = 0x6b8a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909084u));
    // 0x6b8a10: 0xc1adf68  jal         func_6B7DA0
    ctx->pc = 0x6B8A10u;
    SET_GPR_U32(ctx, 31, 0x6B8A18u);
    ctx->pc = 0x6B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7DA0u, 0x6B8A10u, 0x6B8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8A18u;
label_6b8a18:
    // 0x6b8a18: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x6b8a18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x6b8a1c: 0x8e529084  lw          $s2, -0x6F7C($s2)
    ctx->pc = 0x6b8a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x909084u));
    // 0x6b8a20: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B8A20u;
    SET_GPR_U32(ctx, 31, 0x6B8A28u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B8A20u, 0x6B8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8A28u;
label_6b8a28:
    // 0x6b8a28: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6B8A28u;
    SET_GPR_U32(ctx, 31, 0x6B8A30u);
    ctx->pc = 0x6B8A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8A28u;
    // 0x6b8a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6B8A28u, 0x6B8A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8A30u;
label_6b8a30:
    // 0x6b8a30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B8A30u;
    {
        const bool branch_taken_0x6b8a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8A30u;
        // 0x6b8a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8a30) {
            ctx->pc = 0x6B8A44u;
            goto label_6b8a44;
        }
    }
    ctx->pc = 0x6B8A38u;
label_6b8a38:
    // 0x6b8a38: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x6b8a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b8a3c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6b8a3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b8a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b8a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b8a44:
    // 0x6b8a44: 0xc1bbe3c  jal         func_6EF8F0
    ctx->pc = 0x6B8A44u;
    SET_GPR_U32(ctx, 31, 0x6B8A4Cu);
    ctx->pc = 0x6B8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8A44u;
    // 0x6b8a48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF8F0u, 0x6B8A44u, 0x6B8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8A4Cu;
label_6b8a4c:
    // 0x6b8a4c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b8a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8a50: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6b8a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b8a54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6b8a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b8a58: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6b8a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b8a5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6b8a5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b8a60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6b8a60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b8a64: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6b8a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b8a68: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x6b8a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b8a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8A6Cu;
        // 0x6b8a70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8A74u;
    // 0x6b8a74: 0x0  nop
    ctx->pc = 0x6b8a74u;
    // NOP
}

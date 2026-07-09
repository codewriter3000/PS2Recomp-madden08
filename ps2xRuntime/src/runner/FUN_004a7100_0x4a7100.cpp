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

// Function: FUN_004a7100
// Address: 0x4a7100 - 0x4a73a0
void FUN_004a7100_0x4a7100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7100_0x4a7100");
#endif

    switch (ctx->pc) {
        case 0x4a7154u: goto label_4a7154;
        case 0x4a7168u: goto label_4a7168;
        case 0x4a7170u: goto label_4a7170;
        case 0x4a7184u: goto label_4a7184;
        case 0x4a71a0u: goto label_4a71a0;
        case 0x4a71e0u: goto label_4a71e0;
        case 0x4a71ecu: goto label_4a71ec;
        case 0x4a7200u: goto label_4a7200;
        case 0x4a721cu: goto label_4a721c;
        case 0x4a725cu: goto label_4a725c;
        case 0x4a7268u: goto label_4a7268;
        case 0x4a72a0u: goto label_4a72a0;
        case 0x4a72a8u: goto label_4a72a8;
        default: break;
    }

    ctx->pc = 0x4a7100u;

    // 0x4a7100: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a7100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a7104: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4a7104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4a7108: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4a7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4a710c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4a710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4a7110: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4a7110u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7114: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4a7114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4a7118: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4a7118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a711c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4a711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4a7120: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4a7120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4a7124: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4a7124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4a7128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a7128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a712c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4a712cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4a7130: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x4a7130u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4a7134: 0x10560043  beq         $v0, $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x4A7134u;
    {
        const bool branch_taken_0x4a7134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x4A7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7134u;
        // 0x4a7138: 0x8f914f98  lw          $s1, 0x4F98($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7134) {
            ctx->pc = 0x4A7244u;
            goto label_4a7244;
        }
    }
    ctx->pc = 0x4A713Cu;
    // 0x4a713c: 0x8684000c  lh          $a0, 0xC($s4)
    ctx->pc = 0x4a713cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4a7140: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x4a7140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4a7144: 0x1082003f  beq         $a0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4A7144u;
    {
        const bool branch_taken_0x4a7144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a7144) {
            ctx->pc = 0x4A7244u;
            goto label_4a7244;
        }
    }
    ctx->pc = 0x4A714Cu;
    // 0x4a714c: 0xc129f22  jal         func_4A7C88
    ctx->pc = 0x4A714Cu;
    SET_GPR_U32(ctx, 31, 0x4A7154u);
    ctx->pc = 0x4A7150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A714Cu;
    // 0x4a7150: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7C88u, 0x4A714Cu, 0x4A7154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7154u;
label_4a7154:
    // 0x4a7154: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4a7154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4a7158: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a7158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a715c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a715cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7160: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a7160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7164: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4a7164u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4a7168:
    // 0x4a7168: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A7168u;
    SET_GPR_U32(ctx, 31, 0x4A7170u);
    ctx->pc = 0x4A716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7168u;
    // 0x4a716c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A7168u, 0x4A7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7170u;
label_4a7170:
    // 0x4a7170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a7170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7174: 0x1211000e  beq         $s0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A7174u;
    {
        const bool branch_taken_0x4a7174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7174u;
        // 0x4a7178: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7174) {
            ctx->pc = 0x4A71B0u;
            goto label_4a71b0;
        }
    }
    ctx->pc = 0x4A717Cu;
    // 0x4a717c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4A717Cu;
    SET_GPR_U32(ctx, 31, 0x4A7184u);
    ctx->pc = 0x4A7180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A717Cu;
    // 0x4a7180: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4A717Cu, 0x4A7184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7184u;
label_4a7184:
    // 0x4a7184: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a7184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7188: 0x0  nop
    ctx->pc = 0x4a7188u;
    // NOP
    // 0x4a718c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4A718Cu;
    {
        const bool branch_taken_0x4a718c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A718Cu;
        // 0x4a7190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a718c) {
            ctx->pc = 0x4A71B0u;
            goto label_4a71b0;
        }
    }
    ctx->pc = 0x4A7194u;
    // 0x4a7194: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a7194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7198: 0xc12ab48  jal         func_4AAD20
    ctx->pc = 0x4A7198u;
    SET_GPR_U32(ctx, 31, 0x4A71A0u);
    ctx->pc = 0x4A719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7198u;
    // 0x4a719c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAD20u, 0x4A7198u, 0x4A71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A71A0u;
label_4a71a0:
    // 0x4a71a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A71A0u;
    {
        const bool branch_taken_0x4a71a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A71A0u;
        // 0x4a71a4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a71a0) {
            ctx->pc = 0x4A71B4u;
            goto label_4a71b4;
        }
    }
    ctx->pc = 0x4A71A8u;
    // 0x4a71a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A71A8u;
    {
        const bool branch_taken_0x4a71a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A71A8u;
        // 0x4a71ac: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a71a8) {
            ctx->pc = 0x4A71C4u;
            goto label_4a71c4;
        }
    }
    ctx->pc = 0x4A71B0u;
label_4a71b0:
    // 0x4a71b0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4a71b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a71b4:
    // 0x4a71b4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4a71b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a71b8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4a71b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a71bc: 0x5460ffea  bnel        $v1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x4A71BCu;
    {
        const bool branch_taken_0x4a71bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a71bc) {
            ctx->pc = 0x4A71C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A71BCu;
            // 0x4a71c0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a7168;
        }
    }
    ctx->pc = 0x4A71C4u;
label_4a71c4:
    // 0x4a71c4: 0x56a0001f  bnel        $s5, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A71C4u;
    {
        const bool branch_taken_0x4a71c4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a71c4) {
            ctx->pc = 0x4A71C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A71C4u;
            // 0x4a71c8: 0x15b00a  movz        $s6, $zero, $s5 (Delay Slot)
            if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7244u;
            goto label_4a7244;
        }
    }
    ctx->pc = 0x4A71CCu;
    // 0x4a71cc: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4a71ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4a71d0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a71d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a71d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a71d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a71d8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4a71d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4a71dc: 0x0  nop
    ctx->pc = 0x4a71dcu;
    // NOP
label_4a71e0:
    // 0x4a71e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4a71e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a71e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A71E4u;
    SET_GPR_U32(ctx, 31, 0x4A71ECu);
    ctx->pc = 0x4A71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A71E4u;
    // 0x4a71e8: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A71E4u, 0x4A71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A71ECu;
label_4a71ec:
    // 0x4a71ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a71ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a71f0: 0x1211000e  beq         $s0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A71F0u;
    {
        const bool branch_taken_0x4a71f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A71F0u;
        // 0x4a71f4: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a71f0) {
            ctx->pc = 0x4A722Cu;
            goto label_4a722c;
        }
    }
    ctx->pc = 0x4A71F8u;
    // 0x4a71f8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4A71F8u;
    SET_GPR_U32(ctx, 31, 0x4A7200u);
    ctx->pc = 0x4A71FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A71F8u;
    // 0x4a71fc: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4A71F8u, 0x4A7200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7200u;
label_4a7200:
    // 0x4a7200: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a7200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7204: 0x0  nop
    ctx->pc = 0x4a7204u;
    // NOP
    // 0x4a7208: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4A7208u;
    {
        const bool branch_taken_0x4a7208 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7208u;
        // 0x4a720c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7208) {
            ctx->pc = 0x4A722Cu;
            goto label_4a722c;
        }
    }
    ctx->pc = 0x4A7210u;
    // 0x4a7210: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a7210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7214: 0xc12ab48  jal         func_4AAD20
    ctx->pc = 0x4A7214u;
    SET_GPR_U32(ctx, 31, 0x4A721Cu);
    ctx->pc = 0x4A7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7214u;
    // 0x4a7218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAD20u, 0x4A7214u, 0x4A721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A721Cu;
label_4a721c:
    // 0x4a721c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A721Cu;
    {
        const bool branch_taken_0x4a721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A721Cu;
        // 0x4a7220: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a721c) {
            ctx->pc = 0x4A7230u;
            goto label_4a7230;
        }
    }
    ctx->pc = 0x4A7224u;
    // 0x4a7224: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A7224u;
    {
        const bool branch_taken_0x4a7224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7224u;
        // 0x4a7228: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7224) {
            ctx->pc = 0x4A7240u;
            goto label_4a7240;
        }
    }
    ctx->pc = 0x4A722Cu;
label_4a722c:
    // 0x4a722c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4a722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a7230:
    // 0x4a7230: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4a7230u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a7234: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4a7234u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a7238: 0x5460ffe9  bnel        $v1, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4A7238u;
    {
        const bool branch_taken_0x4a7238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a7238) {
            ctx->pc = 0x4A723Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7238u;
            // 0x4a723c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A71E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a71e0;
        }
    }
    ctx->pc = 0x4A7240u;
label_4a7240:
    // 0x4a7240: 0x15b00a  movz        $s6, $zero, $s5
    ctx->pc = 0x4a7240u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_4a7244:
    // 0x4a7244: 0x12c0004a  beqz        $s6, . + 4 + (0x4A << 2)
    ctx->pc = 0x4A7244u;
    {
        const bool branch_taken_0x4a7244 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7244u;
        // 0x4a7248: 0x8f828b20  lw          $v0, -0x74E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7244) {
            ctx->pc = 0x4A7370u;
            goto label_4a7370;
        }
    }
    ctx->pc = 0x4A724Cu;
    // 0x4a724c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a724cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7250: 0x86840002  lh          $a0, 0x2($s4)
    ctx->pc = 0x4a7250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4a7254: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4A7254u;
    SET_GPR_U32(ctx, 31, 0x4A725Cu);
    ctx->pc = 0x4A7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7254u;
    // 0x4a7258: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4A7254u, 0x4A725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A725Cu;
label_4a725c:
    // 0x4a725c: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x4a725cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4a7260: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A7260u;
    SET_GPR_U32(ctx, 31, 0x4A7268u);
    ctx->pc = 0x4A7264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7260u;
    // 0x4a7264: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A7260u, 0x4A7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7268u;
label_4a7268:
    // 0x4a7268: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a7268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a726c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x4a726cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a7270: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a7270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a7274: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4A7274u;
    {
        const bool branch_taken_0x4a7274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7274u;
        // 0x4a7278: 0x3c105245  lui         $s0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7274) {
            ctx->pc = 0x4A7370u;
            goto label_4a7370;
        }
    }
    ctx->pc = 0x4A727Cu;
    // 0x4a727c: 0x3c154b43  lui         $s5, 0x4B43
    ctx->pc = 0x4a727cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19267 << 16));
    // 0x4a7280: 0x3c14544d  lui         $s4, 0x544D
    ctx->pc = 0x4a7280u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21581 << 16));
    // 0x4a7284: 0x3c13544d  lui         $s3, 0x544D
    ctx->pc = 0x4a7284u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21581 << 16));
    // 0x4a7288: 0x36104653  ori         $s0, $s0, 0x4653
    ctx->pc = 0x4a7288u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18003);
    // 0x4a728c: 0x36b54f41  ori         $s5, $s5, 0x4F41
    ctx->pc = 0x4a728cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)20289);
    // 0x4a7290: 0x36944b30  ori         $s4, $s4, 0x4B30
    ctx->pc = 0x4a7290u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)19248);
    // 0x4a7294: 0x36734f53  ori         $s3, $s3, 0x4F53
    ctx->pc = 0x4a7294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)20307);
    // 0x4a7298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a7298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a729c: 0x0  nop
    ctx->pc = 0x4a729cu;
    // NOP
label_4a72a0:
    // 0x4a72a0: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A72A0u;
    SET_GPR_U32(ctx, 31, 0x4A72A8u);
    ctx->pc = 0x4A72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A72A0u;
    // 0x4a72a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A72A0u, 0x4A72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A72A8u;
label_4a72a8:
    // 0x4a72a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a72a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a72ac: 0x10700029  beq         $v1, $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4A72ACu;
    {
        const bool branch_taken_0x4a72ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72ACu;
        // 0x4a72b0: 0x203102b  sltu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72ac) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A72B4u;
    // 0x4a72b4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A72B4u;
    {
        const bool branch_taken_0x4a72b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A72B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72B4u;
        // 0x4a72b8: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72b4) {
            ctx->pc = 0x4A72E4u;
            goto label_4a72e4;
        }
    }
    ctx->pc = 0x4A72BCu;
    // 0x4a72bc: 0x3c024f43  lui         $v0, 0x4F43
    ctx->pc = 0x4a72bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20291 << 16));
    // 0x4a72c0: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4a72c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4a72c4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A72C4u;
    {
        const bool branch_taken_0x4a72c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A72C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72C4u;
        // 0x4a72c8: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72c4) {
            ctx->pc = 0x4A733Cu;
            goto label_4a733c;
        }
    }
    ctx->pc = 0x4A72CCu;
    // 0x4a72cc: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A72CCu;
    {
        const bool branch_taken_0x4a72cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a72cc) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A72D4u;
    // 0x4a72d4: 0x1075001a  beq         $v1, $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A72D4u;
    {
        const bool branch_taken_0x4a72d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x4A72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72D4u;
        // 0x4a72d8: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72d4) {
            ctx->pc = 0x4A7340u;
            goto label_4a7340;
        }
    }
    ctx->pc = 0x4A72DCu;
    // 0x4a72dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A72DCu;
    {
        const bool branch_taken_0x4a72dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a72dc) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A72E4u;
label_4a72e4:
    // 0x4a72e4: 0x34424b53  ori         $v0, $v0, 0x4B53
    ctx->pc = 0x4a72e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19283);
    // 0x4a72e8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A72E8u;
    {
        const bool branch_taken_0x4a72e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72E8u;
        // 0x4a72ec: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72e8) {
            ctx->pc = 0x4A7318u;
            goto label_4a7318;
        }
    }
    ctx->pc = 0x4A72F0u;
    // 0x4a72f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A72F0u;
    {
        const bool branch_taken_0x4a72f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a72f0) {
            ctx->pc = 0x4A7308u;
            goto label_4a7308;
        }
    }
    ctx->pc = 0x4A72F8u;
    // 0x4a72f8: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A72F8u;
    {
        const bool branch_taken_0x4a72f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4A72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A72F8u;
        // 0x4a72fc: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a72f8) {
            ctx->pc = 0x4A731Cu;
            goto label_4a731c;
        }
    }
    ctx->pc = 0x4A7300u;
    // 0x4a7300: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A7300u;
    {
        const bool branch_taken_0x4a7300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a7300) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A7308u;
label_4a7308:
    // 0x4a7308: 0x10730008  beq         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A7308u;
    {
        const bool branch_taken_0x4a7308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x4A730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7308u;
        // 0x4a730c: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7308) {
            ctx->pc = 0x4A732Cu;
            goto label_4a732c;
        }
    }
    ctx->pc = 0x4A7310u;
    // 0x4a7310: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A7310u;
    {
        const bool branch_taken_0x4a7310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a7310) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A7318u;
label_4a7318:
    // 0x4a7318: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x4a7318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_4a731c:
    // 0x4a731c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A731Cu;
    {
        const bool branch_taken_0x4a731c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A731Cu;
        // 0x4a7320: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a731c) {
            ctx->pc = 0x4A7350u;
            goto label_4a7350;
        }
    }
    ctx->pc = 0x4A7324u;
    // 0x4a7324: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4A7324u;
    {
        const bool branch_taken_0x4a7324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7324u;
        // 0x4a7328: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7324) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A732Cu;
label_4a732c:
    // 0x4a732c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A732Cu;
    {
        const bool branch_taken_0x4a732c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A732Cu;
        // 0x4a7330: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a732c) {
            ctx->pc = 0x4A7350u;
            goto label_4a7350;
        }
    }
    ctx->pc = 0x4A7334u;
    // 0x4a7334: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4A7334u;
    {
        const bool branch_taken_0x4a7334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7334u;
        // 0x4a7338: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7334) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A733Cu;
label_4a733c:
    // 0x4a733c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x4a733cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_4a7340:
    // 0x4a7340: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7340u;
    {
        const bool branch_taken_0x4a7340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a7340) {
            ctx->pc = 0x4A7344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7340u;
            // 0x4a7344: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A7348u;
    // 0x4a7348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A7348u;
    {
        const bool branch_taken_0x4a7348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7348u;
        // 0x4a734c: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7348) {
            ctx->pc = 0x4A7354u;
            goto label_4a7354;
        }
    }
    ctx->pc = 0x4A7350u;
label_4a7350:
    // 0x4a7350: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4a7350u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a7354:
    // 0x4a7354: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A7354u;
    {
        const bool branch_taken_0x4a7354 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7354u;
        // 0x4a7358: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7354) {
            ctx->pc = 0x4A7370u;
            goto label_4a7370;
        }
    }
    ctx->pc = 0x4A735Cu;
    // 0x4a735c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x4a735cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a7360: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x4a7360u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a7364: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a7364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a7368: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x4A7368u;
    {
        const bool branch_taken_0x4a7368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7368u;
        // 0x4a736c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7368) {
            ctx->pc = 0x4A72A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a72a0;
        }
    }
    ctx->pc = 0x4A7370u;
label_4a7370:
    // 0x4a7370: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4a7370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7374: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4a7374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a7378: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4a7378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a737c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4a737cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a7380: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4a7380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a7384: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4a7384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a7388: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4a7388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a738c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4a738cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a7390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7394: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4a7394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a7398: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7398u;
        // 0x4a739c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A73A0u;
}

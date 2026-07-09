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

// Function: FUN_005c4f58
// Address: 0x5c4f58 - 0x5c5808
void FUN_005c4f58_0x5c4f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c4f58_0x5c4f58");
#endif

    switch (ctx->pc) {
        case 0x5c4fc0u: goto label_5c4fc0;
        case 0x5c4fd8u: goto label_5c4fd8;
        case 0x5c4fe8u: goto label_5c4fe8;
        case 0x5c4ff8u: goto label_5c4ff8;
        case 0x5c5008u: goto label_5c5008;
        case 0x5c5018u: goto label_5c5018;
        case 0x5c5030u: goto label_5c5030;
        case 0x5c5040u: goto label_5c5040;
        case 0x5c5050u: goto label_5c5050;
        case 0x5c5060u: goto label_5c5060;
        case 0x5c506cu: goto label_5c506c;
        case 0x5c50b8u: goto label_5c50b8;
        case 0x5c50d4u: goto label_5c50d4;
        case 0x5c50e8u: goto label_5c50e8;
        case 0x5c512cu: goto label_5c512c;
        case 0x5c5178u: goto label_5c5178;
        case 0x5c523cu: goto label_5c523c;
        case 0x5c5248u: goto label_5c5248;
        case 0x5c533cu: goto label_5c533c;
        case 0x5c534cu: goto label_5c534c;
        case 0x5c53c8u: goto label_5c53c8;
        case 0x5c5410u: goto label_5c5410;
        case 0x5c54a8u: goto label_5c54a8;
        case 0x5c5500u: goto label_5c5500;
        case 0x5c5560u: goto label_5c5560;
        case 0x5c5610u: goto label_5c5610;
        case 0x5c567cu: goto label_5c567c;
        case 0x5c5688u: goto label_5c5688;
        case 0x5c571cu: goto label_5c571c;
        case 0x5c573cu: goto label_5c573c;
        case 0x5c5764u: goto label_5c5764;
        default: break;
    }

    ctx->pc = 0x5c4f58u;

    // 0x5c4f58: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x5c4f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x5c4f5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c4f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c4f60: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x5c4f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x5c4f64: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x5c4f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x5c4f68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c4f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f6c: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x5c4f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x5c4f70: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c4f70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f74: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x5c4f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x5c4f78: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5c4f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f7c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x5c4f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x5c4f80: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x5c4f80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c4f84: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x5c4f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x5c4f88: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x5c4f88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c4f8c: 0xe7b70138  swc1        $f23, 0x138($sp)
    ctx->pc = 0x5c4f8cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x5c4f90: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5c4f90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f94: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x5c4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x5c4f98: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x5c4f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x5c4f9c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x5c4f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x5c4fa0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5c4fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5c4fa4: 0xe7b60130  swc1        $f22, 0x130($sp)
    ctx->pc = 0x5c4fa4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x5c4fa8: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x5c4fa8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x5c4fac: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x5c4facu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x5c4fb0: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x5c4fb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5c4fb4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5c4fb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5c4fb8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4FB8u;
    SET_GPR_U32(ctx, 31, 0x5C4FC0u);
    ctx->pc = 0x5C4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4FB8u;
    // 0x5c4fbc: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4FB8u, 0x5C4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4FC0u;
label_5c4fc0:
    // 0x5c4fc0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4fc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c4fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c4fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4fc8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4FC8u;
    {
        const bool branch_taken_0x5c4fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4fc8) {
            ctx->pc = 0x5C4FF0u;
            goto label_5c4ff0;
        }
    }
    ctx->pc = 0x5C4FD0u;
    // 0x5c4fd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4FD0u;
    SET_GPR_U32(ctx, 31, 0x5C4FD8u);
    ctx->pc = 0x5C4FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4FD0u;
    // 0x5c4fd4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4FD0u, 0x5C4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4FD8u;
label_5c4fd8:
    // 0x5c4fd8: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5c4fd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5c4fdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4fe0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4FE0u;
    SET_GPR_U32(ctx, 31, 0x5C4FE8u);
    ctx->pc = 0x5C4FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4FE0u;
    // 0x5c4fe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4FE0u, 0x5C4FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4FE8u;
label_5c4fe8:
    // 0x5c4fe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4FE8u;
    {
        const bool branch_taken_0x5c4fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4FE8u;
        // 0x5c4fec: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4fe8) {
            ctx->pc = 0x5C5008u;
            goto label_5c5008;
        }
    }
    ctx->pc = 0x5C4FF0u;
label_5c4ff0:
    // 0x5c4ff0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4FF0u;
    SET_GPR_U32(ctx, 31, 0x5C4FF8u);
    ctx->pc = 0x5C4FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4FF0u;
    // 0x5c4ff4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4FF0u, 0x5C4FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4FF8u;
label_5c4ff8:
    // 0x5c4ff8: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5c4ff8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5c4ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5000: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C5000u;
    SET_GPR_U32(ctx, 31, 0x5C5008u);
    ctx->pc = 0x5C5004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5000u;
    // 0x5c5004: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C5000u, 0x5C5008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5008u;
label_5c5008:
    // 0x5c5008: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c5008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c500c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5c500cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5c5010: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C5010u;
    SET_GPR_U32(ctx, 31, 0x5C5018u);
    ctx->pc = 0x5C5014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5010u;
    // 0x5c5014: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C5010u, 0x5C5018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5018u;
label_5c5018:
    // 0x5c5018: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c5018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c501c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c501cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c5020: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C5020u;
    {
        const bool branch_taken_0x5c5020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c5020) {
            ctx->pc = 0x5C5048u;
            goto label_5c5048;
        }
    }
    ctx->pc = 0x5C5028u;
    // 0x5c5028: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C5028u;
    SET_GPR_U32(ctx, 31, 0x5C5030u);
    ctx->pc = 0x5C502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5028u;
    // 0x5c502c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C5028u, 0x5C5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5030u;
label_5c5030:
    // 0x5c5030: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5c5030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5c5034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c5034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5038: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C5038u;
    SET_GPR_U32(ctx, 31, 0x5C5040u);
    ctx->pc = 0x5C503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5038u;
    // 0x5c503c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C5038u, 0x5C5040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5040u;
label_5c5040:
    // 0x5c5040: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C5040u;
    {
        const bool branch_taken_0x5c5040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5040u;
        // 0x5c5044: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5040) {
            ctx->pc = 0x5C5060u;
            goto label_5c5060;
        }
    }
    ctx->pc = 0x5C5048u;
label_5c5048:
    // 0x5c5048: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C5048u;
    SET_GPR_U32(ctx, 31, 0x5C5050u);
    ctx->pc = 0x5C504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5048u;
    // 0x5c504c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C5048u, 0x5C5050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5050u;
label_5c5050:
    // 0x5c5050: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5c5050u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5c5054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c5054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5058: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C5058u;
    SET_GPR_U32(ctx, 31, 0x5C5060u);
    ctx->pc = 0x5C505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5058u;
    // 0x5c505c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C5058u, 0x5C5060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5060u;
label_5c5060:
    // 0x5c5060: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c5060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5064: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C5064u;
    SET_GPR_U32(ctx, 31, 0x5C506Cu);
    ctx->pc = 0x5C5068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5064u;
    // 0x5c5068: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C5064u, 0x5C506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C506Cu;
label_5c506c:
    // 0x5c506c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c506cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c5070: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5c5070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5c5074: 0x8c84e060  lw          $a0, -0x1FA0($a0)
    ctx->pc = 0x5c5074u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90E060u));
    // 0x5c5078: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c5078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c507c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c507cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c5080: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c5080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c5084: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c5084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c5088: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5c5088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c508c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5c508cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5090: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5c5090u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5c5094: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5c5094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5c5098: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x5c5098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c509c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x5c509cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c50a0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x5c50a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c50a4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x5c50a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c50a8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C50A8u;
    {
        const bool branch_taken_0x5c50a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C50ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C50A8u;
        // 0x5c50ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c50a8) {
            ctx->pc = 0x5C50C0u;
            goto label_5c50c0;
        }
    }
    ctx->pc = 0x5C50B0u;
    // 0x5c50b0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5C50B0u;
    SET_GPR_U32(ctx, 31, 0x5C50B8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5C50B0u, 0x5C50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C50B8u;
label_5c50b8:
    // 0x5c50b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C50B8u;
    {
        const bool branch_taken_0x5c50b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C50BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C50B8u;
        // 0x5c50bc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c50b8) {
            ctx->pc = 0x5C50C4u;
            goto label_5c50c4;
        }
    }
    ctx->pc = 0x5C50C0u;
label_5c50c0:
    // 0x5c50c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c50c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c50c4:
    // 0x5c50c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C50C4u;
    {
        const bool branch_taken_0x5c50c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c50c4) {
            ctx->pc = 0x5C50E0u;
            goto label_5c50e0;
        }
    }
    ctx->pc = 0x5C50CCu;
    // 0x5c50cc: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5C50CCu;
    SET_GPR_U32(ctx, 31, 0x5C50D4u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5C50CCu, 0x5C50D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C50D4u;
label_5c50d4:
    // 0x5c50d4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5c50d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c50d8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5C50D8u;
    {
        const bool branch_taken_0x5c50d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C50D8u;
        // 0x5c50dc: 0x46010541  sub.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c50d8) {
            ctx->pc = 0x5C5150u;
            goto label_5c5150;
        }
    }
    ctx->pc = 0x5C50E0u;
label_5c50e0:
    // 0x5c50e0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C50E0u;
    SET_GPR_U32(ctx, 31, 0x5C50E8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C50E0u, 0x5C50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C50E8u;
label_5c50e8:
    // 0x5c50e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c50e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c50ec: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5c50ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5c50f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c50f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c50f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c50f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c50f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c50f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c50fc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c50fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c5100: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c5100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c5104: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5c5104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5c5108: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c510c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5c510cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5110: 0x46000d41  sub.s       $f21, $f1, $f0
    ctx->pc = 0x5c5110u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5c5114: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x5c5114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5118: 0x0  nop
    ctx->pc = 0x5c5118u;
    // NOP
    // 0x5c511c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C511Cu;
    {
        const bool branch_taken_0x5c511c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c511c) {
            ctx->pc = 0x5C5120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C511Cu;
            // 0x5c5120: 0x46001546  mov.s       $f21, $f2 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5124u;
            goto label_5c5124;
        }
    }
    ctx->pc = 0x5C5124u;
label_5c5124:
    // 0x5c5124: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C5124u;
    SET_GPR_U32(ctx, 31, 0x5C512Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C5124u, 0x5C512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C512Cu;
label_5c512c:
    // 0x5c512c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c512cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c5130: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c5130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c5134: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c5134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c5138: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c5138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c513c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c513cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c5140: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5c5140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5144: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5c5144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5148: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c5148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c514c: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x5c514cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_5c5150:
    // 0x5c5150: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x5c5150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5c5154: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c5154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5158: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5c5158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5c515c: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x5c515cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c5160: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x5c5160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x5c5164: 0x2462ffa2  addiu       $v0, $v1, -0x5E
    ctx->pc = 0x5c5164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967202));
    // 0x5c5168: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c5168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c516c: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x5C516Cu;
    {
        const bool branch_taken_0x5c516c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C516Cu;
        // 0x5c5170: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c516c) {
            ctx->pc = 0x5C53BCu;
            goto label_5c53bc;
        }
    }
    ctx->pc = 0x5C5174u;
    // 0x5c5174: 0x0  nop
    ctx->pc = 0x5c5174u;
    // NOP
label_5c5178:
    // 0x5c5178: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x5c5178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c517c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C517Cu;
    {
        const bool branch_taken_0x5c517c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C517Cu;
        // 0x5c5180: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c517c) {
            ctx->pc = 0x5C519Cu;
            goto label_5c519c;
        }
    }
    ctx->pc = 0x5C5184u;
    // 0x5c5184: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5184u;
    {
        const bool branch_taken_0x5c5184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5184u;
        // 0x5c5188: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5184) {
            ctx->pc = 0x5C519Cu;
            goto label_5c519c;
        }
    }
    ctx->pc = 0x5C518Cu;
    // 0x5c518c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C518Cu;
    {
        const bool branch_taken_0x5c518c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C518Cu;
        // 0x5c5190: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c518c) {
            ctx->pc = 0x5C51A8u;
            goto label_5c51a8;
        }
    }
    ctx->pc = 0x5C5194u;
    // 0x5c5194: 0x1462007a  bne         $v1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x5C5194u;
    {
        const bool branch_taken_0x5c5194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c5194) {
            ctx->pc = 0x5C5380u;
            goto label_5c5380;
        }
    }
    ctx->pc = 0x5C519Cu;
label_5c519c:
    // 0x5c519c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5c519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c51a0: 0x1462004f  bne         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5C51A0u;
    {
        const bool branch_taken_0x5c51a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51A0u;
        // 0x5c51a4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51a0) {
            ctx->pc = 0x5C52E0u;
            goto label_5c52e0;
        }
    }
    ctx->pc = 0x5C51A8u;
label_5c51a8:
    // 0x5c51a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c51a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c51ac: 0x12c20049  beq         $s6, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5C51ACu;
    {
        const bool branch_taken_0x5c51ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51ACu;
        // 0x5c51b0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51ac) {
            ctx->pc = 0x5C52D4u;
            goto label_5c52d4;
        }
    }
    ctx->pc = 0x5C51B4u;
    // 0x5c51b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5c51b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c51b8: 0x542821  addu        $a1, $v0, $s4
    ctx->pc = 0x5c51b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c51bc: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x5c51bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5c51c0: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5C51C0u;
    {
        const bool branch_taken_0x5c51c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51C0u;
        // 0x5c51c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51c0) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51C8u;
    // 0x5c51c8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c51c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c51cc: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C51CCu;
    {
        const bool branch_taken_0x5c51cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51CCu;
        // 0x5c51d0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51cc) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51D4u;
    // 0x5c51d4: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C51D4u;
    {
        const bool branch_taken_0x5c51d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51D4u;
        // 0x5c51d8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51d4) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51DCu;
    // 0x5c51dc: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C51DCu;
    {
        const bool branch_taken_0x5c51dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51DCu;
        // 0x5c51e0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51dc) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51E4u;
    // 0x5c51e4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C51E4u;
    {
        const bool branch_taken_0x5c51e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51E4u;
        // 0x5c51e8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51e4) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51ECu;
    // 0x5c51ec: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C51ECu;
    {
        const bool branch_taken_0x5c51ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51ECu;
        // 0x5c51f0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51ec) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51F4u;
    // 0x5c51f4: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C51F4u;
    {
        const bool branch_taken_0x5c51f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51F4u;
        // 0x5c51f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51f4) {
            ctx->pc = 0x5C5230u;
            goto label_5c5230;
        }
    }
    ctx->pc = 0x5C51FCu;
    // 0x5c51fc: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C51FCu;
    {
        const bool branch_taken_0x5c51fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C51FCu;
        // 0x5c5200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c51fc) {
            ctx->pc = 0x5C5234u;
            goto label_5c5234;
        }
    }
    ctx->pc = 0x5C5204u;
    // 0x5c5204: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x5c5204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5c5208: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C5208u;
    {
        const bool branch_taken_0x5c5208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5208u;
        // 0x5c520c: 0x24a30004  addiu       $v1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5208) {
            ctx->pc = 0x5C525Cu;
            goto label_5c525c;
        }
    }
    ctx->pc = 0x5C5210u;
    // 0x5c5210: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x5c5210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x5c5214: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x5c5214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x5c5218: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5c5218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5c521c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c521cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c5220: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x5c5220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x5c5224: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5c5224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5c5228: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C5228u;
    {
        const bool branch_taken_0x5c5228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5228u;
        // 0x5c522c: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5228) {
            ctx->pc = 0x5C5260u;
            goto label_5c5260;
        }
    }
    ctx->pc = 0x5C5230u;
label_5c5230:
    // 0x5c5230: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c5230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5c5234:
    // 0x5c5234: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C5234u;
    SET_GPR_U32(ctx, 31, 0x5C523Cu);
    ctx->pc = 0x5C5238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5234u;
    // 0x5c5238: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C5234u, 0x5C523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C523Cu;
label_5c523c:
    // 0x5c523c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c523cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5240: 0xc16bfb0  jal         func_5AFEC0
    ctx->pc = 0x5C5240u;
    SET_GPR_U32(ctx, 31, 0x5C5248u);
    ctx->pc = 0x5C5244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5240u;
    // 0x5c5244: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFEC0u, 0x5C5240u, 0x5C5248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5248u;
label_5c5248:
    // 0x5c5248: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5c5248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5c524c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C524Cu;
    {
        const bool branch_taken_0x5c524c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C524Cu;
        // 0x5c5250: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c524c) {
            ctx->pc = 0x5C525Cu;
            goto label_5c525c;
        }
    }
    ctx->pc = 0x5C5254u;
    // 0x5c5254: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5C5254u;
    {
        const bool branch_taken_0x5c5254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5254u;
        // 0x5c5258: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5254) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C525Cu;
label_5c525c:
    // 0x5c525c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x5c525cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_5c5260:
    // 0x5c5260: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c5260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c5264: 0x5462004b  bnel        $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5C5264u;
    {
        const bool branch_taken_0x5c5264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c5264) {
            ctx->pc = 0x5C5268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5264u;
            // 0x5c5268: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5394u;
            goto label_5c5394;
        }
    }
    ctx->pc = 0x5C526Cu;
    // 0x5c526c: 0x12200048  beqz        $s1, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C526Cu;
    {
        const bool branch_taken_0x5c526c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C526Cu;
        // 0x5c5270: 0x2141821  addu        $v1, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c526c) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C5274u;
    // 0x5c5274: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5c5274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5c5278: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c527c: 0x9062fffd  lbu         $v0, -0x3($v1)
    ctx->pc = 0x5c527cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967293)));
    // 0x5c5280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c5280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c5284: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5c5284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5c5288: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x5c5288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5c528c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5c528cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5290: 0x0  nop
    ctx->pc = 0x5c5290u;
    // NOP
    // 0x5c5294: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c5294u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c5298: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5c5298u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5c529c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5c529cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c52a0: 0x0  nop
    ctx->pc = 0x5c52a0u;
    // NOP
    // 0x5c52a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5c52a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5c52a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5c52a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5c52ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5c52acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5c52b0: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x5c52b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c52b4: 0x0  nop
    ctx->pc = 0x5c52b4u;
    // NOP
    // 0x5c52b8: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x5C52B8u;
    {
        const bool branch_taken_0x5c52b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C52B8u;
        // 0x5c52bc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c52b8) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C52C0u;
    // 0x5c52c0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c52c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c52c4: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x5c52c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x5c52c8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5c52c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5c52cc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5C52CCu;
    {
        const bool branch_taken_0x5c52cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C52CCu;
        // 0x5c52d0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c52cc) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C52D4u;
label_5c52d4:
    // 0x5c52d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5c52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c52d8: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5C52D8u;
    {
        const bool branch_taken_0x5c52d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C52D8u;
        // 0x5c52dc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c52d8) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C52E0u;
label_5c52e0:
    // 0x5c52e0: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5c52e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5c52e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c52e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c52e8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c52e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c52ec: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5c52ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5c52f0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5c52f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5c52f4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5c52f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5c52f8: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x5c52f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5c52fc: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5c52fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5c5300: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x5c5300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x5c5304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5c5304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5308: 0x0  nop
    ctx->pc = 0x5c5308u;
    // NOP
    // 0x5c530c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c530cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c5310: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x5c5310u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x5c5314: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x5c5314u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c5318: 0x0  nop
    ctx->pc = 0x5c5318u;
    // NOP
    // 0x5c531c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5c531cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5c5320: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x5c5320u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x5c5324: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x5c5324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x5c5328: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5c5328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5c532c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5330: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5c5330u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5c5334: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5C5334u;
    SET_GPR_U32(ctx, 31, 0x5C533Cu);
    ctx->pc = 0x5C5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5334u;
    // 0x5c5338: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5C5334u, 0x5C533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C533Cu;
label_5c533c:
    // 0x5c533c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5c533cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5340: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c5340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5344: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C5344u;
    SET_GPR_U32(ctx, 31, 0x5C534Cu);
    ctx->pc = 0x5C5348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5344u;
    // 0x5c5348: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C5344u, 0x5C534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C534Cu;
label_5c534c:
    // 0x5c534c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c534cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c5350: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c5350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5354: 0x0  nop
    ctx->pc = 0x5c5354u;
    // NOP
    // 0x5c5358: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5c5358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c535c: 0x0  nop
    ctx->pc = 0x5c535cu;
    // NOP
    // 0x5c5360: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5C5360u;
    {
        const bool branch_taken_0x5c5360 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5360u;
        // 0x5c5364: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5360) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C5368u;
    // 0x5c5368: 0x3ac3000a  xori        $v1, $s6, 0xA
    ctx->pc = 0x5c5368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)10);
    // 0x5c536c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x5c536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5c5370: 0x223b00a  movz        $s6, $s1, $v1
    ctx->pc = 0x5c5370u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 17));
    // 0x5c5374: 0xac910030  sw          $s1, 0x30($a0)
    ctx->pc = 0x5c5374u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 17));
    // 0x5c5378: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5378u;
    {
        const bool branch_taken_0x5c5378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5378u;
        // 0x5c537c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5378) {
            ctx->pc = 0x5C5390u;
            goto label_5c5390;
        }
    }
    ctx->pc = 0x5C5380u;
label_5c5380:
    // 0x5c5380: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C5380u;
    {
        const bool branch_taken_0x5c5380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c5380) {
            ctx->pc = 0x5C5384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5380u;
            // 0x5c5384: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5394u;
            goto label_5c5394;
        }
    }
    ctx->pc = 0x5C5388u;
    // 0x5c5388: 0x3aa2000a  xori        $v0, $s5, 0xA
    ctx->pc = 0x5c5388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)10);
    // 0x5c538c: 0x222a80a  movz        $s5, $s1, $v0
    ctx->pc = 0x5c538cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 17));
label_5c5390:
    // 0x5c5390: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c5390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c5394:
    // 0x5c5394: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x5c5394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c5398: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C5398u;
    {
        const bool branch_taken_0x5c5398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5398u;
        // 0x5c539c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5398) {
            ctx->pc = 0x5C53C0u;
            goto label_5c53c0;
        }
    }
    ctx->pc = 0x5C53A0u;
    // 0x5c53a0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c53a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c53a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c53a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c53a8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x5c53a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x5c53ac: 0x2464ffa2  addiu       $a0, $v1, -0x5E
    ctx->pc = 0x5c53acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967202));
    // 0x5c53b0: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x5c53b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c53b4: 0x1080ff70  beqz        $a0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x5C53B4u;
    {
        const bool branch_taken_0x5c53b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C53B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C53B4u;
        // 0x5c53b8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c53b4) {
            ctx->pc = 0x5C5178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5178;
        }
    }
    ctx->pc = 0x5C53BCu;
label_5c53bc:
    // 0x5c53bc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5c53bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c53c0:
    // 0x5c53c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C53C0u;
    SET_GPR_U32(ctx, 31, 0x5C53C8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C53C0u, 0x5C53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C53C8u;
label_5c53c8:
    // 0x5c53c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c53c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c53cc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5c53ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5c53d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c53d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c53d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c53d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c53d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c53d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c53dc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c53dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c53e0: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c53e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c53e4: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5c53e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c53e8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5c53e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c53ec: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5c53ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5c53f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c53f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c53f4: 0x0  nop
    ctx->pc = 0x5c53f4u;
    // NOP
    // 0x5c53f8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C53F8u;
    {
        const bool branch_taken_0x5c53f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C53F8u;
        // 0x5c53fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c53f8) {
            ctx->pc = 0x5C5404u;
            goto label_5c5404;
        }
    }
    ctx->pc = 0x5C5400u;
    // 0x5c5400: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5c5400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c5404:
    // 0x5c5404: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5c5404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c5408: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C5408u;
    SET_GPR_U32(ctx, 31, 0x5C5410u);
    ctx->pc = 0x5C540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5408u;
    // 0x5c540c: 0x203b80b  movn        $s7, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C5408u, 0x5C5410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5410u;
label_5c5410:
    // 0x5c5410: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c5410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c5414: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5c5414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5c5418: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c5418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c541c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c541cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c5420: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c5420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c5424: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c5424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c5428: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c5428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c542c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5c542cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5c5430: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5c5430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5434: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5c5434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5c5438: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5c5438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c543c: 0x0  nop
    ctx->pc = 0x5c543cu;
    // NOP
    // 0x5c5440: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C5440u;
    {
        const bool branch_taken_0x5c5440 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c5440) {
            ctx->pc = 0x5C5444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5440u;
            // 0x5c5444: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5448u;
            goto label_5c5448;
        }
    }
    ctx->pc = 0x5C5448u;
label_5c5448:
    // 0x5c5448: 0x213b80a  movz        $s7, $s0, $s3
    ctx->pc = 0x5c5448u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 16));
    // 0x5c544c: 0x16e000de  bnez        $s7, . + 4 + (0xDE << 2)
    ctx->pc = 0x5C544Cu;
    {
        const bool branch_taken_0x5c544c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C544Cu;
        // 0x5c5450: 0x2ee20001  sltiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c544c) {
            ctx->pc = 0x5C57C8u;
            goto label_5c57c8;
        }
    }
    ctx->pc = 0x5C5454u;
    // 0x5c5454: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x5c5454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c5458: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c5458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c545c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C545Cu;
    {
        const bool branch_taken_0x5c545c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C545Cu;
        // 0x5c5460: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c545c) {
            ctx->pc = 0x5C5470u;
            goto label_5c5470;
        }
    }
    ctx->pc = 0x5C5464u;
    // 0x5c5464: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5c5464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C5468u;
    {
        const bool branch_taken_0x5c5468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5468u;
        // 0x5c546c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5468) {
            ctx->pc = 0x5C547Cu;
            goto label_5c547c;
        }
    }
    ctx->pc = 0x5C5470u;
label_5c5470:
    // 0x5c5470: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5c5470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5474: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x5c5474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x5c5478: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5c5478u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_5c547c:
    // 0x5c547c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x5c547cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x5c5480: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x5c5480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c5484: 0x10a00026  beqz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5C5484u;
    {
        const bool branch_taken_0x5c5484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5484u;
        // 0x5c5488: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5484) {
            ctx->pc = 0x5C5520u;
            goto label_5c5520;
        }
    }
    ctx->pc = 0x5C548Cu;
    // 0x5c548c: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5c548cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5c5490: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5c5490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5c5494: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5c5494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5c5498: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x5c5498u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c549c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x5c549cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x5c54a0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x5c54a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5c54a4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x5c54a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5c54a8:
    // 0x5c54a8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5c54a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c54ac: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5c54acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c54b0: 0x105e0016  beq         $v0, $fp, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C54B0u;
    {
        const bool branch_taken_0x5c54b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x5C54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C54B0u;
        // 0x5c54b4: 0x8fa60070  lw          $a2, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c54b0) {
            ctx->pc = 0x5C550Cu;
            goto label_5c550c;
        }
    }
    ctx->pc = 0x5C54B8u;
    // 0x5c54b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5c54b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c54bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c54c0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c54c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c54c4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5c54c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5c54c8: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x5c54c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5c54cc: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x5c54ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x5c54d0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x5c54d0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c54d4: 0x0  nop
    ctx->pc = 0x5c54d4u;
    // NOP
    // 0x5c54d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c54d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c54dc: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x5c54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x5c54e0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x5c54e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c54e4: 0x0  nop
    ctx->pc = 0x5c54e4u;
    // NOP
    // 0x5c54e8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5c54e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5c54ec: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x5c54ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x5c54f0: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x5c54f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x5c54f4: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x5c54f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x5c54f8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5C54F8u;
    SET_GPR_U32(ctx, 31, 0x5C5500u);
    ctx->pc = 0x5C54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C54F8u;
    // 0x5c54fc: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5C54F8u, 0x5C5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5500u;
label_5c5500:
    // 0x5c5500: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5c5500u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5c5504: 0x4614bdc0  add.s       $f23, $f23, $f20
    ctx->pc = 0x5c5504u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[20]);
    // 0x5c5508: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x5c5508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_5c550c:
    // 0x5c550c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5c550cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c5510: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5c5510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5c5514: 0x246102b  sltu        $v0, $s2, $a2
    ctx->pc = 0x5c5514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5c5518: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5C5518u;
    {
        const bool branch_taken_0x5c5518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5518u;
        // 0x5c551c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5518) {
            ctx->pc = 0x5C54A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c54a8;
        }
    }
    ctx->pc = 0x5C5520u;
label_5c5520:
    // 0x5c5520: 0x4600b845  abs.s       $f1, $f23
    ctx->pc = 0x5c5520u;
    ctx->f[1] = FPU_ABS_S(ctx->f[23]);
    // 0x5c5524: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5c5524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5c5528: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5c5528u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5c552c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c552cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5530: 0x0  nop
    ctx->pc = 0x5c5530u;
    // NOP
    // 0x5c5534: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c5534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5538: 0x0  nop
    ctx->pc = 0x5c5538u;
    // NOP
    // 0x5c553c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5C553Cu;
    {
        const bool branch_taken_0x5c553c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C553Cu;
        // 0x5c5540: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c553c) {
            ctx->pc = 0x5C55A8u;
            goto label_5c55a8;
        }
    }
    ctx->pc = 0x5C5544u;
    // 0x5c5544: 0x12a20020  beq         $s5, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C5544u;
    {
        const bool branch_taken_0x5c5544 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5544u;
        // 0x5c5548: 0x2d5102b  sltu        $v0, $s6, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5544) {
            ctx->pc = 0x5C55C8u;
            goto label_5c55c8;
        }
    }
    ctx->pc = 0x5C554Cu;
    // 0x5c554c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C554Cu;
    {
        const bool branch_taken_0x5c554c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C554Cu;
        // 0x5c5550: 0x162080  sll         $a0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c554c) {
            ctx->pc = 0x5C5580u;
            goto label_5c5580;
        }
    }
    ctx->pc = 0x5C5554u;
    // 0x5c5554: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x5c5554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x5c5558: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x5c5558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c555c: 0x0  nop
    ctx->pc = 0x5c555cu;
    // NOP
label_5c5560:
    // 0x5c5560: 0x8867ffff  lwl         $a3, -0x1($v1)
    ctx->pc = 0x5c5560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x5c5564: 0x9867fffc  lwr         $a3, -0x4($v1)
    ctx->pc = 0x5c5564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967292); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x5c5568: 0xa8670003  swl         $a3, 0x3($v1)
    ctx->pc = 0x5c5568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c556c: 0xb8670000  swr         $a3, 0x0($v1)
    ctx->pc = 0x5c556cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c5570: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x5c5570u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x5c5574: 0x2d5102b  sltu        $v0, $s6, $s5
    ctx->pc = 0x5c5574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5c5578: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5C5578u;
    {
        const bool branch_taken_0x5c5578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5578u;
        // 0x5c557c: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5578) {
            ctx->pc = 0x5C5560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5560;
        }
    }
    ctx->pc = 0x5C5580u;
label_5c5580:
    // 0x5c5580: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5c5580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5c5584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c5584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5588: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x5c5588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x5c558c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5c558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c5590: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5c5590u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5c5594: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x5c5594u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c5598: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c5598u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5c559c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5c559cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5c55a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C55A0u;
    {
        const bool branch_taken_0x5c55a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C55A0u;
        // 0x5c55a4: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c55a0) {
            ctx->pc = 0x5C55C8u;
            goto label_5c55c8;
        }
    }
    ctx->pc = 0x5C55A8u;
label_5c55a8:
    // 0x5c55a8: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x5c55a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x5c55ac: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5c55acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5c55b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c55b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c55b4: 0x0  nop
    ctx->pc = 0x5c55b4u;
    // NOP
    // 0x5c55b8: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x5c55b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c55bc: 0x0  nop
    ctx->pc = 0x5c55bcu;
    // NOP
    // 0x5c55c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C55C0u;
    {
        const bool branch_taken_0x5c55c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c55c0) {
            ctx->pc = 0x5C55CCu;
            goto label_5c55cc;
        }
    }
    ctx->pc = 0x5C55C8u;
label_5c55c8:
    // 0x5c55c8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5c55c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c55cc:
    // 0x5c55cc: 0x16e0007e  bnez        $s7, . + 4 + (0x7E << 2)
    ctx->pc = 0x5C55CCu;
    {
        const bool branch_taken_0x5c55cc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C55CCu;
        // 0x5c55d0: 0x2ee20001  sltiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c55cc) {
            ctx->pc = 0x5C57C8u;
            goto label_5c57c8;
        }
    }
    ctx->pc = 0x5C55D4u;
    // 0x5c55d4: 0x0  nop
    ctx->pc = 0x5c55d4u;
    // NOP
    // 0x5c55d8: 0x0  nop
    ctx->pc = 0x5c55d8u;
    // NOP
    // 0x5c55dc: 0x4617a843  div.s       $f1, $f21, $f23
    ctx->pc = 0x5c55dcu;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[1] = ctx->f[21] / ctx->f[23];
    // 0x5c55e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c55e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c55e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c55e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c55e8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x5c55e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c55ec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5c55ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c55f0: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x5c55f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c55f4: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x5C55F4u;
    {
        const bool branch_taken_0x5c55f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C55F4u;
        // 0x5c55f8: 0x46000d80  add.s       $f22, $f1, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c55f4) {
            ctx->pc = 0x5C57C4u;
            goto label_5c57c4;
        }
    }
    ctx->pc = 0x5C55FCu;
    // 0x5c55fc: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5c55fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5c5600: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x5c5600u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c5604: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x5c5604u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x5c5608: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c5608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c560c: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x5c560cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5c5610:
    // 0x5c5610: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5c5610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5c5614: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5c5614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c5618: 0x105e0064  beq         $v0, $fp, . + 4 + (0x64 << 2)
    ctx->pc = 0x5C5618u;
    {
        const bool branch_taken_0x5c5618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x5C561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5618u;
        // 0x5c561c: 0x27a30030  addiu       $v1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5618) {
            ctx->pc = 0x5C57ACu;
            goto label_5c57ac;
        }
    }
    ctx->pc = 0x5C5620u;
    // 0x5c5620: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5c5620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5c5624: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c5624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c5628: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x5c5628u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c562c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5c562cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5c5630: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5c5630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c5634: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c5634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c5638: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c5638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c563c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5c563cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5c5640: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x5c5640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5c5644: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x5c5644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x5c5648: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x5c5648u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c564c: 0x0  nop
    ctx->pc = 0x5c564cu;
    // NOP
    // 0x5c5650: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5c5650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5c5654: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x5c5654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x5c5658: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x5c5658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c565c: 0x0  nop
    ctx->pc = 0x5c565cu;
    // NOP
    // 0x5c5660: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5c5660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5c5664: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x5c5664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x5c5668: 0x938024  and         $s0, $a0, $s3
    ctx->pc = 0x5c5668u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x5c566c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5c566cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5c5670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c5670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5674: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5C5674u;
    SET_GPR_U32(ctx, 31, 0x5C567Cu);
    ctx->pc = 0x5C5678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5674u;
    // 0x5c5678: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5C5674u, 0x5C567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C567Cu;
label_5c567c:
    // 0x5c567c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c567cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5680: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x5C5680u;
    SET_GPR_U32(ctx, 31, 0x5C5688u);
    ctx->pc = 0x5C5684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5680u;
    // 0x5c5684: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x5C5680u, 0x5C5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5688u;
label_5c5688:
    // 0x5c5688: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5c5688u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5c568c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5c568cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5c5690: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5c5690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5c5694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c5694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c5698: 0x4616ad42  mul.s       $f21, $f21, $f22
    ctx->pc = 0x5c5698u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    // 0x5c569c: 0x4600a805  abs.s       $f0, $f21
    ctx->pc = 0x5c569cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[21]);
    // 0x5c56a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c56a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c56a4: 0x0  nop
    ctx->pc = 0x5c56a4u;
    // NOP
    // 0x5c56a8: 0x45010041  bc1t        . + 4 + (0x41 << 2)
    ctx->pc = 0x5C56A8u;
    {
        const bool branch_taken_0x5c56a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C56A8u;
        // 0x5c56ac: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c56a8) {
            ctx->pc = 0x5C57B0u;
            goto label_5c57b0;
        }
    }
    ctx->pc = 0x5C56B0u;
    // 0x5c56b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c56b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c56b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c56b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c56b8: 0x0  nop
    ctx->pc = 0x5c56b8u;
    // NOP
    // 0x5c56bc: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x5c56bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c56c0: 0x0  nop
    ctx->pc = 0x5c56c0u;
    // NOP
    // 0x5c56c4: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x5C56C4u;
    {
        const bool branch_taken_0x5c56c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c56c4) {
            ctx->pc = 0x5C575Cu;
            goto label_5c575c;
        }
    }
    ctx->pc = 0x5C56CCu;
    // 0x5c56cc: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x5c56ccu;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x5c56d0: 0x3c0138fa  lui         $at, 0x38FA
    ctx->pc = 0x5c56d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14586 << 16));
    // 0x5c56d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c56d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c56d8: 0x0  nop
    ctx->pc = 0x5c56d8u;
    // NOP
    // 0x5c56dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c56dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c56e0: 0x0  nop
    ctx->pc = 0x5c56e0u;
    // NOP
    // 0x5c56e4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5C56E4u;
    {
        const bool branch_taken_0x5c56e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C56E4u;
        // 0x5c56e8: 0x3c03007f  lui         $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c56e4) {
            ctx->pc = 0x5C5740u;
            goto label_5c5740;
        }
    }
    ctx->pc = 0x5C56ECu;
    // 0x5c56ec: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x5c56ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x5c56f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c56f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c56f4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x5c56f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x5c56f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5c56f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5c56fc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5c56fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c5700: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C5700u;
    {
        const bool branch_taken_0x5c5700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c5700) {
            ctx->pc = 0x5C5728u;
            goto label_5c5728;
        }
    }
    ctx->pc = 0x5C5708u;
    // 0x5c5708: 0x0  nop
    ctx->pc = 0x5c5708u;
    // NOP
    // 0x5c570c: 0x0  nop
    ctx->pc = 0x5c570cu;
    // NOP
    // 0x5c5710: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x5c5710u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[20];
    // 0x5c5714: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x5C5714u;
    SET_GPR_U32(ctx, 31, 0x5C571Cu);
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x5C5714u, 0x5C571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C571Cu;
label_5c571c:
    // 0x5c571c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5c571cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5c5720: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C5720u;
    {
        const bool branch_taken_0x5c5720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5720u;
        // 0x5c5724: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5720) {
            ctx->pc = 0x5C5740u;
            goto label_5c5740;
        }
    }
    ctx->pc = 0x5C5728u;
label_5c5728:
    // 0x5c5728: 0x0  nop
    ctx->pc = 0x5c5728u;
    // NOP
    // 0x5c572c: 0x0  nop
    ctx->pc = 0x5c572cu;
    // NOP
    // 0x5c5730: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x5c5730u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[20];
    // 0x5c5734: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x5C5734u;
    SET_GPR_U32(ctx, 31, 0x5C573Cu);
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x5C5734u, 0x5C573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C573Cu;
label_5c573c:
    // 0x5c573c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c573cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5c5740:
    // 0x5c5740: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x5c5740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x5c5744: 0x2138024  and         $s0, $s0, $s3
    ctx->pc = 0x5c5744u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 19));
    // 0x5c5748: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c5748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c574c: 0x102443  sra         $a0, $s0, 17
    ctx->pc = 0x5c574cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 17));
    // 0x5c5750: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5c5750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5c5754: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5c5754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5c5758: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x5c5758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_5c575c:
    // 0x5c575c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5C575Cu;
    SET_GPR_U32(ctx, 31, 0x5C5764u);
    ctx->pc = 0x5C5760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C575Cu;
    // 0x5c5760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5C575Cu, 0x5C5764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5764u;
label_5c5764:
    // 0x5c5764: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x5c5764u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[0];
    // 0x5c5768: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5c5768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5c576c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c576cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c5770: 0x0  nop
    ctx->pc = 0x5c5770u;
    // NOP
    // 0x5c5774: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x5c5774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5778: 0x0  nop
    ctx->pc = 0x5c5778u;
    // NOP
    // 0x5c577c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C577Cu;
    {
        const bool branch_taken_0x5c577c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c577c) {
            ctx->pc = 0x5C5780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C577Cu;
            // 0x5c5780: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5784u;
            goto label_5c5784;
        }
    }
    ctx->pc = 0x5C5784u;
label_5c5784:
    // 0x5c5784: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5c5784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5c5788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c5788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c578c: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x5c578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x5c5790: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c5790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c5794: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5c5794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5c5798: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5c5798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5c579c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5c579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5c57a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c57a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5c57a4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5c57a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5c57a8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5c57a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_5c57ac:
    // 0x5c57ac: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x5c57acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_5c57b0:
    // 0x5c57b0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x5c57b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5c57b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5c57b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5c57b8: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x5c57b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c57bc: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x5C57BCu;
    {
        const bool branch_taken_0x5c57bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C57BCu;
        // 0x5c57c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c57bc) {
            ctx->pc = 0x5C5610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5610;
        }
    }
    ctx->pc = 0x5C57C4u;
label_5c57c4:
    // 0x5c57c4: 0x2ee20001  sltiu       $v0, $s7, 0x1
    ctx->pc = 0x5c57c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5c57c8:
    // 0x5c57c8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x5c57c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5c57cc: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x5c57ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5c57d0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x5c57d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5c57d4: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x5c57d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5c57d8: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x5c57d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5c57dc: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x5c57dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c57e0: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x5c57e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c57e4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x5c57e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c57e8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x5c57e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c57ec: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5c57ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c57f0: 0xc7b70138  lwc1        $f23, 0x138($sp)
    ctx->pc = 0x5c57f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5c57f4: 0xc7b60130  lwc1        $f22, 0x130($sp)
    ctx->pc = 0x5c57f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5c57f8: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x5c57f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5c57fc: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x5c57fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c5800: 0x3e00008  jr          $ra
    ctx->pc = 0x5C5800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5800u;
        // 0x5c5804: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C5800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C5808u;
}

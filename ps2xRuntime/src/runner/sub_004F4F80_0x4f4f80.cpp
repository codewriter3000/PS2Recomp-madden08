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

// Function: sub_004F4F80
// Address: 0x4f4f80 - 0x4f60c0
void sub_004F4F80_0x4f4f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F4F80_0x4f4f80");
#endif

    switch (ctx->pc) {
        case 0x4f4fe0u: goto label_4f4fe0;
        case 0x4f4ffcu: goto label_4f4ffc;
        case 0x4f5014u: goto label_4f5014;
        case 0x4f501cu: goto label_4f501c;
        case 0x4f502cu: goto label_4f502c;
        case 0x4f503cu: goto label_4f503c;
        case 0x4f5044u: goto label_4f5044;
        case 0x4f504cu: goto label_4f504c;
        case 0x4f5054u: goto label_4f5054;
        case 0x4f5074u: goto label_4f5074;
        case 0x4f5088u: goto label_4f5088;
        case 0x4f5098u: goto label_4f5098;
        case 0x4f50acu: goto label_4f50ac;
        case 0x4f50c4u: goto label_4f50c4;
        case 0x4f50f8u: goto label_4f50f8;
        case 0x4f5108u: goto label_4f5108;
        case 0x4f5120u: goto label_4f5120;
        case 0x4f5188u: goto label_4f5188;
        case 0x4f51b8u: goto label_4f51b8;
        case 0x4f51c8u: goto label_4f51c8;
        case 0x4f51d8u: goto label_4f51d8;
        case 0x4f51f4u: goto label_4f51f4;
        case 0x4f5204u: goto label_4f5204;
        case 0x4f5218u: goto label_4f5218;
        case 0x4f5228u: goto label_4f5228;
        case 0x4f5230u: goto label_4f5230;
        case 0x4f5248u: goto label_4f5248;
        case 0x4f5268u: goto label_4f5268;
        case 0x4f52c4u: goto label_4f52c4;
        case 0x4f52ccu: goto label_4f52cc;
        case 0x4f53ccu: goto label_4f53cc;
        case 0x4f5428u: goto label_4f5428;
        case 0x4f545cu: goto label_4f545c;
        case 0x4f5470u: goto label_4f5470;
        case 0x4f5488u: goto label_4f5488;
        case 0x4f54a8u: goto label_4f54a8;
        case 0x4f54c0u: goto label_4f54c0;
        case 0x4f54ccu: goto label_4f54cc;
        case 0x4f5508u: goto label_4f5508;
        case 0x4f5574u: goto label_4f5574;
        case 0x4f559cu: goto label_4f559c;
        case 0x4f55b4u: goto label_4f55b4;
        case 0x4f55fcu: goto label_4f55fc;
        case 0x4f5614u: goto label_4f5614;
        case 0x4f5630u: goto label_4f5630;
        case 0x4f563cu: goto label_4f563c;
        case 0x4f569cu: goto label_4f569c;
        case 0x4f56d0u: goto label_4f56d0;
        case 0x4f56f4u: goto label_4f56f4;
        case 0x4f5710u: goto label_4f5710;
        case 0x4f5720u: goto label_4f5720;
        case 0x4f5768u: goto label_4f5768;
        case 0x4f5784u: goto label_4f5784;
        case 0x4f578cu: goto label_4f578c;
        case 0x4f579cu: goto label_4f579c;
        case 0x4f57acu: goto label_4f57ac;
        case 0x4f57c0u: goto label_4f57c0;
        case 0x4f57ccu: goto label_4f57cc;
        case 0x4f57f4u: goto label_4f57f4;
        case 0x4f5800u: goto label_4f5800;
        case 0x4f5814u: goto label_4f5814;
        case 0x4f5824u: goto label_4f5824;
        case 0x4f582cu: goto label_4f582c;
        case 0x4f583cu: goto label_4f583c;
        case 0x4f5854u: goto label_4f5854;
        case 0x4f5880u: goto label_4f5880;
        case 0x4f5898u: goto label_4f5898;
        case 0x4f58b0u: goto label_4f58b0;
        case 0x4f5900u: goto label_4f5900;
        case 0x4f5924u: goto label_4f5924;
        case 0x4f5930u: goto label_4f5930;
        case 0x4f593cu: goto label_4f593c;
        case 0x4f5964u: goto label_4f5964;
        case 0x4f5974u: goto label_4f5974;
        case 0x4f597cu: goto label_4f597c;
        case 0x4f5994u: goto label_4f5994;
        case 0x4f599cu: goto label_4f599c;
        case 0x4f59acu: goto label_4f59ac;
        case 0x4f59f0u: goto label_4f59f0;
        case 0x4f5a14u: goto label_4f5a14;
        case 0x4f5ad8u: goto label_4f5ad8;
        case 0x4f5b44u: goto label_4f5b44;
        case 0x4f5b88u: goto label_4f5b88;
        case 0x4f5b9cu: goto label_4f5b9c;
        case 0x4f5bc8u: goto label_4f5bc8;
        case 0x4f5be0u: goto label_4f5be0;
        case 0x4f5c04u: goto label_4f5c04;
        case 0x4f5c2cu: goto label_4f5c2c;
        case 0x4f5c34u: goto label_4f5c34;
        case 0x4f5cecu: goto label_4f5cec;
        case 0x4f5d50u: goto label_4f5d50;
        case 0x4f5d5cu: goto label_4f5d5c;
        case 0x4f5d64u: goto label_4f5d64;
        case 0x4f5d7cu: goto label_4f5d7c;
        case 0x4f5d84u: goto label_4f5d84;
        case 0x4f5d8cu: goto label_4f5d8c;
        case 0x4f5d98u: goto label_4f5d98;
        case 0x4f5db0u: goto label_4f5db0;
        case 0x4f5df8u: goto label_4f5df8;
        case 0x4f5e30u: goto label_4f5e30;
        case 0x4f5e7cu: goto label_4f5e7c;
        case 0x4f5e8cu: goto label_4f5e8c;
        case 0x4f5e98u: goto label_4f5e98;
        case 0x4f5ea4u: goto label_4f5ea4;
        case 0x4f5ed0u: goto label_4f5ed0;
        case 0x4f5ee0u: goto label_4f5ee0;
        case 0x4f5ef0u: goto label_4f5ef0;
        case 0x4f5f10u: goto label_4f5f10;
        case 0x4f5f1cu: goto label_4f5f1c;
        case 0x4f5f24u: goto label_4f5f24;
        case 0x4f5f3cu: goto label_4f5f3c;
        case 0x4f5f48u: goto label_4f5f48;
        case 0x4f5f50u: goto label_4f5f50;
        case 0x4f5f60u: goto label_4f5f60;
        case 0x4f5fecu: goto label_4f5fec;
        case 0x4f600cu: goto label_4f600c;
        case 0x4f6040u: goto label_4f6040;
        case 0x4f6070u: goto label_4f6070;
        case 0x4f607cu: goto label_4f607c;
        default: break;
    }

    ctx->pc = 0x4f4f80u;

    // 0x4f4f80: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4f4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4f4f84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f4f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4f88: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x4f4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x4f4f8c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x4f4f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x4f4f90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4f4f90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4f94: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x4f4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x4f4f98: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x4f4f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x4f4f9c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4f4f9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4fa0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x4f4fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x4f4fa4: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x4f4fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x4f4fa8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x4f4fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x4f4fac: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x4f4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x4f4fb0: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x4f4fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x4f4fb4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x4f4fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x4f4fb8: 0xe7b70168  swc1        $f23, 0x168($sp)
    ctx->pc = 0x4f4fb8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x4f4fbc: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x4f4fbcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x4f4fc0: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x4f4fc0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x4f4fc4: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x4f4fc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x4f4fc8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x4f4fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4f4fcc: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x4f4fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4f4fd0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x4f4fd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f4fd4: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f4fd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f4fd8: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F4FD8u;
    SET_GPR_U32(ctx, 31, 0x4F4FE0u);
    ctx->pc = 0x4F4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4FD8u;
    // 0x4f4fdc: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F4FD8u, 0x4F4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4FE0u;
label_4f4fe0:
    // 0x4f4fe0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4f4fe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4fe4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4f4fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4f4fe8: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4f4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4f4fec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F4FECu;
    {
        const bool branch_taken_0x4f4fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4fec) {
            ctx->pc = 0x4F5034u;
            goto label_4f5034;
        }
    }
    ctx->pc = 0x4F4FF4u;
    // 0x4f4ff4: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4F4FF4u;
    SET_GPR_U32(ctx, 31, 0x4F4FFCu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4F4FF4u, 0x4F4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4FFCu;
label_4f4ffc:
    // 0x4f4ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f4ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5000: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4f5000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f5004: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F5004u;
    {
        const bool branch_taken_0x4f5004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f5004) {
            ctx->pc = 0x4F5034u;
            goto label_4f5034;
        }
    }
    ctx->pc = 0x4F500Cu;
    // 0x4f500c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F500Cu;
    SET_GPR_U32(ctx, 31, 0x4F5014u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F500Cu, 0x4F5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5014u;
label_4f5014:
    // 0x4f5014: 0xc1570a6  jal         func_55C298
    ctx->pc = 0x4F5014u;
    SET_GPR_U32(ctx, 31, 0x4F501Cu);
    ctx->pc = 0x55C298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C298u, 0x4F5014u, 0x4F501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F501Cu;
label_4f501c:
    // 0x4f501c: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F501Cu;
    {
        const bool branch_taken_0x4f501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4f501c) {
            ctx->pc = 0x4F5034u;
            goto label_4f5034;
        }
    }
    ctx->pc = 0x4F5024u;
    // 0x4f5024: 0xc10c2a0  jal         func_430A80
    ctx->pc = 0x4F5024u;
    SET_GPR_U32(ctx, 31, 0x4F502Cu);
    ctx->pc = 0x4F5028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5024u;
    // 0x4f5028: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430A80u, 0x4F5024u, 0x4F502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F502Cu;
label_4f502c:
    // 0x4f502c: 0x10000414  b           . + 4 + (0x414 << 2)
    ctx->pc = 0x4F502Cu;
    {
        const bool branch_taken_0x4f502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F502Cu;
        // 0x4f5030: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f502c) {
            ctx->pc = 0x4F6080u;
            goto label_4f6080;
        }
    }
    ctx->pc = 0x4F5034u;
label_4f5034:
    // 0x4f5034: 0xc154890  jal         func_552240
    ctx->pc = 0x4F5034u;
    SET_GPR_U32(ctx, 31, 0x4F503Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4F5034u, 0x4F503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F503Cu;
label_4f503c:
    // 0x4f503c: 0xc154994  jal         func_552650
    ctx->pc = 0x4F503Cu;
    SET_GPR_U32(ctx, 31, 0x4F5044u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x4F503Cu, 0x4F5044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5044u;
label_4f5044:
    // 0x4f5044: 0xc176d10  jal         func_5DB440
    ctx->pc = 0x4F5044u;
    SET_GPR_U32(ctx, 31, 0x4F504Cu);
    ctx->pc = 0x4F5048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5044u;
    // 0x4f5048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB440u, 0x4F5044u, 0x4F504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F504Cu;
label_4f504c:
    // 0x4f504c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4F504Cu;
    SET_GPR_U32(ctx, 31, 0x4F5054u);
    ctx->pc = 0x4F5050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F504Cu;
    // 0x4f5050: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4F504Cu, 0x4F5054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5054u;
label_4f5054:
    // 0x4f5054: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x4f5054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x4f5058: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f5058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f505c: 0x92c30015  lbu         $v1, 0x15($s6)
    ctx->pc = 0x4f505cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f5060: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F5060u;
    {
        const bool branch_taken_0x4f5060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5060u;
        // 0x4f5064: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5060) {
            ctx->pc = 0x4F50A0u;
            goto label_4f50a0;
        }
    }
    ctx->pc = 0x4F5068u;
    // 0x4f5068: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4f5068u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4f506c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F506Cu;
    SET_GPR_U32(ctx, 31, 0x4F5074u);
    ctx->pc = 0x4F5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F506Cu;
    // 0x4f5070: 0x92c50014  lbu         $a1, 0x14($s6) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F506Cu, 0x4F5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5074u;
label_4f5074:
    // 0x4f5074: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f5078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f507c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4f507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f5080: 0xc147406  jal         func_51D018
    ctx->pc = 0x4F5080u;
    SET_GPR_U32(ctx, 31, 0x4F5088u);
    ctx->pc = 0x4F5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5080u;
    // 0x4f5084: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4F5080u, 0x4F5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5088u;
label_4f5088:
    // 0x4f5088: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f5088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f508c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4f508cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f5090: 0xc185da0  jal         func_617680
    ctx->pc = 0x4F5090u;
    SET_GPR_U32(ctx, 31, 0x4F5098u);
    ctx->pc = 0x4F5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5090u;
    // 0x4f5094: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4F5090u, 0x4F5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5098u;
label_4f5098:
    // 0x4f5098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5098u;
    {
        const bool branch_taken_0x4f5098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5098u;
        // 0x4f509c: 0x26c50004  addiu       $a1, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5098) {
            ctx->pc = 0x4F50B0u;
            goto label_4f50b0;
        }
    }
    ctx->pc = 0x4F50A0u;
label_4f50a0:
    // 0x4f50a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4f50a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f50a4: 0xc147406  jal         func_51D018
    ctx->pc = 0x4F50A4u;
    SET_GPR_U32(ctx, 31, 0x4F50ACu);
    ctx->pc = 0x4F50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F50A4u;
    // 0x4f50a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4F50A4u, 0x4F50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F50ACu;
label_4f50ac:
    // 0x4f50ac: 0x26c50004  addiu       $a1, $s6, 0x4
    ctx->pc = 0x4f50acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_4f50b0:
    // 0x4f50b0: 0x26c60008  addiu       $a2, $s6, 0x8
    ctx->pc = 0x4f50b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x4f50b4: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x4f50b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x4f50b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f50b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f50bc: 0xc13c478  jal         func_4F11E0
    ctx->pc = 0x4F50BCu;
    SET_GPR_U32(ctx, 31, 0x4F50C4u);
    ctx->pc = 0x4F50C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F50BCu;
    // 0x4f50c0: 0xafa600a4  sw          $a2, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F11E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F11E0u, 0x4F50BCu, 0x4F50C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F50C4u;
label_4f50c4:
    // 0x4f50c4: 0x92c30015  lbu         $v1, 0x15($s6)
    ctx->pc = 0x4f50c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f50c8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4f50c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f50cc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4F50CCu;
    {
        const bool branch_taken_0x4f50cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F50CCu;
        // 0x4f50d0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f50cc) {
            ctx->pc = 0x4F5174u;
            goto label_4f5174;
        }
    }
    ctx->pc = 0x4F50D4u;
    // 0x4f50d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f50d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f50d8: 0x24421600  addiu       $v0, $v0, 0x1600
    ctx->pc = 0x4f50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5632));
    // 0x4f50dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f50e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f50e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f50e4: 0x800008  jr          $a0
    ctx->pc = 0x4F50E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F50ECu: goto label_4f50ec;
            case 0x4F5128u: goto label_4f5128;
            case 0x4F513Cu: goto label_4f513c;
            case 0x4F5174u: goto label_4f5174;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F50E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F50ECu;
label_4f50ec:
    // 0x4f50ec: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4f50ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4f50f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F50F0u;
    SET_GPR_U32(ctx, 31, 0x4F50F8u);
    ctx->pc = 0x4F50F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F50F0u;
    // 0x4f50f4: 0x92c50014  lbu         $a1, 0x14($s6) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F50F0u, 0x4F50F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F50F8u;
label_4f50f8:
    // 0x4f50f8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4f50f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f50fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f50fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5100: 0xc13ccf4  jal         func_4F33D0
    ctx->pc = 0x4F5100u;
    SET_GPR_U32(ctx, 31, 0x4F5108u);
    ctx->pc = 0x4F5104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5100u;
    // 0x4f5104: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F33D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F33D0u, 0x4F5100u, 0x4F5108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5108u;
label_4f5108:
    // 0x4f5108: 0xc6cc0004  lwc1        $f12, 0x4($s6)
    ctx->pc = 0x4f5108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f510c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5110: 0x86c70012  lh          $a3, 0x12($s6)
    ctx->pc = 0x4f5110u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 18)));
    // 0x4f5114: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f5114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5118: 0xc13d8f0  jal         func_4F63C0
    ctx->pc = 0x4F5118u;
    SET_GPR_U32(ctx, 31, 0x4F5120u);
    ctx->pc = 0x4F511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5118u;
    // 0x4f511c: 0x26c60010  addiu       $a2, $s6, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F63C0u, 0x4F5118u, 0x4F5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5120u;
label_4f5120:
    // 0x4f5120: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4F5120u;
    {
        const bool branch_taken_0x4f5120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5120u;
        // 0x4f5124: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5120) {
            ctx->pc = 0x4F5180u;
            goto label_4f5180;
        }
    }
    ctx->pc = 0x4F5128u;
label_4f5128:
    // 0x4f5128: 0x3c013e8a  lui         $at, 0x3E8A
    ctx->pc = 0x4f5128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16010 << 16));
    // 0x4f512c: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x4f512cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x4f5130: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f5130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f5134: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4F5134u;
    {
        const bool branch_taken_0x4f5134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5134) {
            ctx->pc = 0x4F5180u;
            goto label_4f5180;
        }
    }
    ctx->pc = 0x4F513Cu;
label_4f513c:
    // 0x4f513c: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4f513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4f5140: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f5140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f5144: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f5144u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f5148: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5148u;
    {
        const bool branch_taken_0x4f5148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f5148) {
            ctx->pc = 0x4F514Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5148u;
            // 0x4f514c: 0x9282000d  lbu         $v0, 0xD($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5158u;
            goto label_4f5158;
        }
    }
    ctx->pc = 0x4F5150u;
    // 0x4f5150: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5150u;
    {
        const bool branch_taken_0x4f5150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5150u;
        // 0x4f5154: 0x92820161  lbu         $v0, 0x161($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 353)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5150) {
            ctx->pc = 0x4F5160u;
            goto label_4f5160;
        }
    }
    ctx->pc = 0x4F5158u;
label_4f5158:
    // 0x4f5158: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f5158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f515c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4f515cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4f5160:
    // 0x4f5160: 0x3c013ed7  lui         $at, 0x3ED7
    ctx->pc = 0x4f5160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16087 << 16));
    // 0x4f5164: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x4f5164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x4f5168: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f5168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f516c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F516Cu;
    {
        const bool branch_taken_0x4f516c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f516c) {
            ctx->pc = 0x4F5180u;
            goto label_4f5180;
        }
    }
    ctx->pc = 0x4F5174u;
label_4f5174:
    // 0x4f5174: 0x3c013ebd  lui         $at, 0x3EBD
    ctx->pc = 0x4f5174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16061 << 16));
    // 0x4f5178: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x4f5178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x4f517c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f517cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_4f5180:
    // 0x4f5180: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4F5180u;
    SET_GPR_U32(ctx, 31, 0x4F5188u);
    ctx->pc = 0x4F5184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5180u;
    // 0x4f5184: 0x92900b30  lbu         $s0, 0xB30($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4F5180u, 0x4F5188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5188u;
label_4f5188:
    // 0x4f5188: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F5188u;
    {
        const bool branch_taken_0x4f5188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5188u;
        // 0x4f518c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5188) {
            ctx->pc = 0x4F51C8u;
            goto label_4f51c8;
        }
    }
    ctx->pc = 0x4F5190u;
    // 0x4f5190: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5190u;
    {
        const bool branch_taken_0x4f5190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5190) {
            ctx->pc = 0x4F5194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5190u;
            // 0x4f5194: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F51A8u;
            goto label_4f51a8;
        }
    }
    ctx->pc = 0x4F5198u;
    // 0x4f5198: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F5198u;
    {
        const bool branch_taken_0x4f5198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5198u;
        // 0x4f519c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5198) {
            ctx->pc = 0x4F51C0u;
            goto label_4f51c0;
        }
    }
    ctx->pc = 0x4F51A0u;
    // 0x4f51a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F51A0u;
    {
        const bool branch_taken_0x4f51a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f51a0) {
            ctx->pc = 0x4F51C8u;
            goto label_4f51c8;
        }
    }
    ctx->pc = 0x4F51A8u;
label_4f51a8:
    // 0x4f51a8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F51A8u;
    {
        const bool branch_taken_0x4f51a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F51A8u;
        // 0x4f51ac: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f51a8) {
            ctx->pc = 0x4F51C8u;
            goto label_4f51c8;
        }
    }
    ctx->pc = 0x4F51B0u;
    // 0x4f51b0: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x4F51B0u;
    SET_GPR_U32(ctx, 31, 0x4F51B8u);
    ctx->pc = 0x4F51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F51B0u;
    // 0x4f51b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x4F51B0u, 0x4F51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F51B8u;
label_4f51b8:
    // 0x4f51b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F51B8u;
    {
        const bool branch_taken_0x4f51b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f51b8) {
            ctx->pc = 0x4F51C8u;
            goto label_4f51c8;
        }
    }
    ctx->pc = 0x4F51C0u;
label_4f51c0:
    // 0x4f51c0: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x4F51C0u;
    SET_GPR_U32(ctx, 31, 0x4F51C8u);
    ctx->pc = 0x4F51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F51C0u;
    // 0x4f51c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x4F51C0u, 0x4F51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F51C8u;
label_4f51c8:
    // 0x4f51c8: 0x13c0003e  beqz        $fp, . + 4 + (0x3E << 2)
    ctx->pc = 0x4F51C8u;
    {
        const bool branch_taken_0x4f51c8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f51c8) {
            ctx->pc = 0x4F52C4u;
            goto label_4f52c4;
        }
    }
    ctx->pc = 0x4F51D0u;
    // 0x4f51d0: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4F51D0u;
    SET_GPR_U32(ctx, 31, 0x4F51D8u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4F51D0u, 0x4F51D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F51D8u;
label_4f51d8:
    // 0x4f51d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f51d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f51dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f51dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f51e0: 0xa2400185  sb          $zero, 0x185($s2)
    ctx->pc = 0x4f51e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 389), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f51e4: 0x27c501b0  addiu       $a1, $fp, 0x1B0
    ctx->pc = 0x4f51e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
    // 0x4f51e8: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x4f51e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f51ec: 0xc13c4dc  jal         func_4F1370
    ctx->pc = 0x4F51ECu;
    SET_GPR_U32(ctx, 31, 0x4F51F4u);
    ctx->pc = 0x4F51F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F51ECu;
    // 0x4f51f0: 0x8fa700a4  lw          $a3, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1370u, 0x4F51ECu, 0x4F51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F51F4u;
label_4f51f4:
    // 0x4f51f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f51f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f51f8: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f51f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x4f51fc: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F51FCu;
    SET_GPR_U32(ctx, 31, 0x4F5204u);
    ctx->pc = 0x4F5200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F51FCu;
    // 0x4f5200: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F51FCu, 0x4F5204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5204u;
label_4f5204:
    // 0x4f5204: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5204u;
    {
        const bool branch_taken_0x4f5204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5204u;
        // 0x4f5208: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5204) {
            ctx->pc = 0x4F5218u;
            goto label_4f5218;
        }
    }
    ctx->pc = 0x4F520Cu;
    // 0x4f520c: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x4f520cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f5210: 0xc18c568  jal         func_6315A0
    ctx->pc = 0x4F5210u;
    SET_GPR_U32(ctx, 31, 0x4F5218u);
    ctx->pc = 0x4F5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5210u;
    // 0x4f5214: 0x8fa600a4  lw          $a2, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6315A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6315A0u, 0x4F5210u, 0x4F5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5218u;
label_4f5218:
    // 0x4f5218: 0x92970001  lbu         $s7, 0x1($s4)
    ctx->pc = 0x4f5218u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4f521c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f521cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5220: 0x26550100  addiu       $s5, $s2, 0x100
    ctx->pc = 0x4f5220u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x4f5224: 0x2ee40001  sltiu       $a0, $s7, 0x1
    ctx->pc = 0x4f5224u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4f5228:
    // 0x4f5228: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F5228u;
    SET_GPR_U32(ctx, 31, 0x4F5230u);
    ctx->pc = 0x4F522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5228u;
    // 0x4f522c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F5228u, 0x4F5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5230u;
label_4f5230:
    // 0x4f5230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f5230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f5234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5238: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f5238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f523c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4f523cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4f5240: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F5240u;
    SET_GPR_U32(ctx, 31, 0x4F5248u);
    ctx->pc = 0x4F5244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5240u;
    // 0x4f5244: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F5240u, 0x4F5248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5248u;
label_4f5248:
    // 0x4f5248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f5248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f524c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f524cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f5250: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F5250u;
    {
        const bool branch_taken_0x4f5250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5250u;
        // 0x4f5254: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5250) {
            ctx->pc = 0x4F5290u;
            goto label_4f5290;
        }
    }
    ctx->pc = 0x4F5258u;
    // 0x4f5258: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f5258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f525c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4f525cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5260: 0xc189a64  jal         func_626990
    ctx->pc = 0x4F5260u;
    SET_GPR_U32(ctx, 31, 0x4F5268u);
    ctx->pc = 0x4F5264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5260u;
    // 0x4f5264: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4F5260u, 0x4F5268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5268u;
label_4f5268:
    // 0x4f5268: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4f5268u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4f526c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F526Cu;
    {
        const bool branch_taken_0x4f526c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F526Cu;
        // 0x4f5270: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f526c) {
            ctx->pc = 0x4F5294u;
            goto label_4f5294;
        }
    }
    ctx->pc = 0x4F5274u;
    // 0x4f5274: 0x92420185  lbu         $v0, 0x185($s2)
    ctx->pc = 0x4f5274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 389)));
    // 0x4f5278: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f5278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f527c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4f527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f5280: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x4f5280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x4f5284: 0x92430185  lbu         $v1, 0x185($s2)
    ctx->pc = 0x4f5284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 389)));
    // 0x4f5288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4f5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4f528c: 0xa2430185  sb          $v1, 0x185($s2)
    ctx->pc = 0x4f528cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 389), (uint8_t)GPR_U32(ctx, 3));
label_4f5290:
    // 0x4f5290: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4f5290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4f5294:
    // 0x4f5294: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4f5294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f5298: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x4f5298u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f529c: 0x5460ffe2  bnel        $v1, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4F529Cu;
    {
        const bool branch_taken_0x4f529c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f529c) {
            ctx->pc = 0x4F52A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F529Cu;
            // 0x4f52a0: 0x2ee40001  sltiu       $a0, $s7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f5228;
        }
    }
    ctx->pc = 0x4F52A4u;
    // 0x4f52a4: 0x92420185  lbu         $v0, 0x185($s2)
    ctx->pc = 0x4f52a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 389)));
    // 0x4f52a8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f52a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f52ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f52acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f52b0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x4f52b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x4f52b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f52b8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4f52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f52bc: 0xc16c49c  jal         func_5B1270
    ctx->pc = 0x4F52BCu;
    SET_GPR_U32(ctx, 31, 0x4F52C4u);
    ctx->pc = 0x4F52C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F52BCu;
    // 0x4f52c0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1270u, 0x4F52BCu, 0x4F52C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F52C4u;
label_4f52c4:
    // 0x4f52c4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F52C4u;
    SET_GPR_U32(ctx, 31, 0x4F52CCu);
    ctx->pc = 0x4F52C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F52C4u;
    // 0x4f52c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F52C4u, 0x4F52CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F52CCu;
label_4f52cc:
    // 0x4f52cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f52ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f52d0: 0xc4259ff4  lwc1        $f5, -0x600C($at)
    ctx->pc = 0x4f52d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4f52d4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f52d8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4f52d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4f52dc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f52dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f52e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f52e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f52e4: 0xc68401cc  lwc1        $f4, 0x1CC($s4)
    ctx->pc = 0x4f52e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4f52e8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4f52e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4f52ec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f52ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f52f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f52f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f52f4: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x4f52f4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x4f52f8: 0xc6830258  lwc1        $f3, 0x258($s4)
    ctx->pc = 0x4f52f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f52fc: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x4f52fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x4f5300: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x4f5300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x4f5304: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f5304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f5308: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f530c: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x4f530cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x4f5310: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4f5310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4f5314: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x4f5314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x4f5318: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x4f5318u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4f531c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4f531cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4f5320: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f5320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f5324: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x4f5324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x4f5328: 0x0  nop
    ctx->pc = 0x4f5328u;
    // NOP
    // 0x4f532c: 0x0  nop
    ctx->pc = 0x4f532cu;
    // NOP
    // 0x4f5330: 0x46022103  div.s       $f4, $f4, $f2
    ctx->pc = 0x4f5330u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[2];
    // 0x4f5334: 0xc6c70008  lwc1        $f7, 0x8($s6)
    ctx->pc = 0x4f5334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x4f5338: 0x46062942  mul.s       $f5, $f5, $f6
    ctx->pc = 0x4f5338u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x4f533c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f5340: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5344: 0x46080582  mul.s       $f22, $f0, $f8
    ctx->pc = 0x4f5344u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x4f5348: 0x92c30017  lbu         $v1, 0x17($s6)
    ctx->pc = 0x4f5348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 23)));
    // 0x4f534c: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x4f534cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x4f5350: 0xc6c0000c  lwc1        $f0, 0xC($s6)
    ctx->pc = 0x4f5350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5354: 0x0  nop
    ctx->pc = 0x4f5354u;
    // NOP
    // 0x4f5358: 0x0  nop
    ctx->pc = 0x4f5358u;
    // NOP
    // 0x4f535c: 0x460518c3  div.s       $f3, $f3, $f5
    ctx->pc = 0x4f535cu;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[5];
    // 0x4f5360: 0x46080842  mul.s       $f1, $f1, $f8
    ctx->pc = 0x4f5360u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
    // 0x4f5364: 0x4604b580  add.s       $f22, $f22, $f4
    ctx->pc = 0x4f5364u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[4]);
    // 0x4f5368: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4f5368u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x4f536c: 0x4603b580  add.s       $f22, $f22, $f3
    ctx->pc = 0x4f536cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[3]);
    // 0x4f5370: 0x4601b580  add.s       $f22, $f22, $f1
    ctx->pc = 0x4f5370u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x4f5374: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5374u;
    {
        const bool branch_taken_0x4f5374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5374u;
        // 0x4f5378: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5374) {
            ctx->pc = 0x4F5388u;
            goto label_4f5388;
        }
    }
    ctx->pc = 0x4F537Cu;
    // 0x4f537c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4f537cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f5380: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5380u;
    {
        const bool branch_taken_0x4f5380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f5380) {
            ctx->pc = 0x4F5384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5380u;
            // 0x4f5384: 0x92820b2f  lbu         $v0, 0xB2F($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5394u;
            goto label_4f5394;
        }
    }
    ctx->pc = 0x4F5388u;
label_4f5388:
    // 0x4f5388: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4f5388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f538c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F538Cu;
    {
        const bool branch_taken_0x4f538c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F538Cu;
        // 0x4f5390: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f538c) {
            ctx->pc = 0x4F53A8u;
            goto label_4f53a8;
        }
    }
    ctx->pc = 0x4F5394u;
label_4f5394:
    // 0x4f5394: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x4f5394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x4f5398: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4f5398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f539c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4f539cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4f53a0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x4f53a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x4f53a4: 0xafa4009c  sw          $a0, 0x9C($sp)
    ctx->pc = 0x4f53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
label_4f53a8:
    // 0x4f53a8: 0xc6c1000c  lwc1        $f1, 0xC($s6)
    ctx->pc = 0x4f53a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f53ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f53acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f53b0: 0x0  nop
    ctx->pc = 0x4f53b0u;
    // NOP
    // 0x4f53b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f53b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f53b8: 0x0  nop
    ctx->pc = 0x4f53b8u;
    // NOP
    // 0x4f53bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F53BCu;
    {
        const bool branch_taken_0x4f53bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F53C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F53BCu;
        // 0x4f53c0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f53bc) {
            ctx->pc = 0x4F53CCu;
            goto label_4f53cc;
        }
    }
    ctx->pc = 0x4F53C4u;
    // 0x4f53c4: 0xc123cce  jal         func_48F338
    ctx->pc = 0x4F53C4u;
    SET_GPR_U32(ctx, 31, 0x4F53CCu);
    ctx->pc = 0x4F53C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F53C4u;
    // 0x4f53c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F338u, 0x4F53C4u, 0x4F53CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F53CCu;
label_4f53cc:
    // 0x4f53cc: 0x92c30015  lbu         $v1, 0x15($s6)
    ctx->pc = 0x4f53ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f53d0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4f53d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f53d4: 0x104002dc  beqz        $v0, . + 4 + (0x2DC << 2)
    ctx->pc = 0x4F53D4u;
    {
        const bool branch_taken_0x4f53d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F53D4u;
        // 0x4f53d8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f53d4) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F53DCu;
    // 0x4f53dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f53dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f53e0: 0x24421620  addiu       $v0, $v0, 0x1620
    ctx->pc = 0x4f53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5664));
    // 0x4f53e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f53e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f53e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f53e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f53ec: 0x800008  jr          $a0
    ctx->pc = 0x4F53ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F53F4u: goto label_4f53f4;
            case 0x4F5410u: goto label_4f5410;
            case 0x4F59F8u: goto label_4f59f8;
            case 0x4F5DB8u: goto label_4f5db8;
            case 0x4F5E00u: goto label_4f5e00;
            case 0x4F5F48u: goto label_4f5f48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F53ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F53F4u;
label_4f53f4:
    // 0x4f53f4: 0x8fc2031c  lw          $v0, 0x31C($fp)
    ctx->pc = 0x4f53f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 796)));
    // 0x4f53f8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4f53f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f53fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f53fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f5400: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5400u;
    {
        const bool branch_taken_0x4f5400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5400u;
        // 0x4f5404: 0x8f929e74  lw          $s2, -0x618C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5400) {
            ctx->pc = 0x4F5418u;
            goto label_4f5418;
        }
    }
    ctx->pc = 0x4F5408u;
    // 0x4f5408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f540c: 0xa2c20015  sb          $v0, 0x15($s6)
    ctx->pc = 0x4f540cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 21), (uint8_t)GPR_U32(ctx, 2));
label_4f5410:
    // 0x4f5410: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x4f5410u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x4f5414: 0x8e5275e4  lw          $s2, 0x75E4($s2)
    ctx->pc = 0x4f5414u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x9075E4u));
label_4f5418:
    // 0x4f5418: 0x13c00011  beqz        $fp, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F5418u;
    {
        const bool branch_taken_0x4f5418 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5418u;
        // 0x4f541c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5418) {
            ctx->pc = 0x4F5460u;
            goto label_4f5460;
        }
    }
    ctx->pc = 0x4F5420u;
    // 0x4f5420: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F5420u;
    SET_GPR_U32(ctx, 31, 0x4F5428u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F5420u, 0x4F5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5428u;
label_4f5428:
    // 0x4f5428: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f5428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f542c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f542cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f5430: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f5430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f5434: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f5434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f5438: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f5438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f543c: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4f543cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5440: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f5440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5444: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f5444u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5448: 0x0  nop
    ctx->pc = 0x4f5448u;
    // NOP
    // 0x4f544c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4F544Cu;
    {
        const bool branch_taken_0x4f544c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f544c) {
            ctx->pc = 0x4F5460u;
            goto label_4f5460;
        }
    }
    ctx->pc = 0x4F5454u;
    // 0x4f5454: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F5454u;
    SET_GPR_U32(ctx, 31, 0x4F545Cu);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F5454u, 0x4F545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F545Cu;
label_4f545c:
    // 0x4f545c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x4f545cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4f5460:
    // 0x4f5460: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5460u;
    {
        const bool branch_taken_0x4f5460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5460) {
            ctx->pc = 0x4F5464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5460u;
            // 0x4f5464: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5474u;
            goto label_4f5474;
        }
    }
    ctx->pc = 0x4F5468u;
    // 0x4f5468: 0xc18ca6a  jal         func_6329A8
    ctx->pc = 0x4F5468u;
    SET_GPR_U32(ctx, 31, 0x4F5470u);
    ctx->pc = 0x4F546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5468u;
    // 0x4f546c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329A8u, 0x4F5468u, 0x4F5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5470u;
label_4f5470:
    // 0x4f5470: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4f5470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4f5474:
    // 0x4f5474: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f5474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f5478: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F5478u;
    {
        const bool branch_taken_0x4f5478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5478u;
        // 0x4f547c: 0x27d301b0  addiu       $s3, $fp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5478) {
            ctx->pc = 0x4F54D0u;
            goto label_4f54d0;
        }
    }
    ctx->pc = 0x4F5480u;
    // 0x4f5480: 0xc18cad8  jal         func_632B60
    ctx->pc = 0x4F5480u;
    SET_GPR_U32(ctx, 31, 0x4F5488u);
    ctx->pc = 0x4F5484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5480u;
    // 0x4f5484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B60u, 0x4F5480u, 0x4F5488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5488u;
label_4f5488:
    // 0x4f5488: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F5488u;
    {
        const bool branch_taken_0x4f5488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5488u;
        // 0x4f548c: 0x27d301b0  addiu       $s3, $fp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5488) {
            ctx->pc = 0x4F54D0u;
            goto label_4f54d0;
        }
    }
    ctx->pc = 0x4F5490u;
    // 0x4f5490: 0x92420011  lbu         $v0, 0x11($s2)
    ctx->pc = 0x4f5490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x4f5494: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5494u;
    {
        const bool branch_taken_0x4f5494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5494u;
        // 0x4f5498: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5494) {
            ctx->pc = 0x4F54A8u;
            goto label_4f54a8;
        }
    }
    ctx->pc = 0x4F549Cu;
    // 0x4f549c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f549cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f54a0: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4F54A0u;
    SET_GPR_U32(ctx, 31, 0x4F54A8u);
    ctx->pc = 0x4F54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F54A0u;
    // 0x4f54a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4F54A0u, 0x4F54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F54A8u;
label_4f54a8:
    // 0x4f54a8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f54a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f54ac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f54acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f54b0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f54b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f54b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f54b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f54b8: 0xc13c2f4  jal         func_4F0BD0
    ctx->pc = 0x4F54B8u;
    SET_GPR_U32(ctx, 31, 0x4F54C0u);
    ctx->pc = 0x4F54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F54B8u;
    // 0x4f54bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0BD0u, 0x4F54B8u, 0x4F54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F54C0u;
label_4f54c0:
    // 0x4f54c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f54c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f54c4: 0xc18cc12  jal         func_633048
    ctx->pc = 0x4F54C4u;
    SET_GPR_U32(ctx, 31, 0x4F54CCu);
    ctx->pc = 0x4F54C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F54C4u;
    // 0x4f54c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633048u, 0x4F54C4u, 0x4F54CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F54CCu;
label_4f54cc:
    // 0x4f54cc: 0x27d301b0  addiu       $s3, $fp, 0x1B0
    ctx->pc = 0x4f54ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
label_4f54d0:
    // 0x4f54d0: 0x92c30015  lbu         $v1, 0x15($s6)
    ctx->pc = 0x4f54d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f54d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f54d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f54d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F54D8u;
    {
        const bool branch_taken_0x4f54d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F54DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F54D8u;
        // 0x4f54dc: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f54d8) {
            ctx->pc = 0x4F54ECu;
            goto label_4f54ec;
        }
    }
    ctx->pc = 0x4F54E0u;
    // 0x4f54e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f54e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f54e4: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F54E4u;
    {
        const bool branch_taken_0x4f54e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f54e4) {
            ctx->pc = 0x4F54E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F54E4u;
            // 0x4f54e8: 0x8fc2031c  lw          $v0, 0x31C($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5510u;
            goto label_4f5510;
        }
    }
    ctx->pc = 0x4F54ECu;
label_4f54ec:
    // 0x4f54ec: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4f54ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f54f0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f54f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f54f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f54f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f54f8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f54f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f54fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f54fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5500: 0xc13c2f4  jal         func_4F0BD0
    ctx->pc = 0x4F5500u;
    SET_GPR_U32(ctx, 31, 0x4F5508u);
    ctx->pc = 0x4F5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5500u;
    // 0x4f5504: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0BD0u, 0x4F5500u, 0x4F5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5508u;
label_4f5508:
    // 0x4f5508: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4F5508u;
    {
        const bool branch_taken_0x4f5508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5508u;
        // 0x4f550c: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5508) {
            ctx->pc = 0x4F55FCu;
            goto label_4f55fc;
        }
    }
    ctx->pc = 0x4F5510u;
label_4f5510:
    // 0x4f5510: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4f5510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f5514: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4f5514u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f5518: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5518u;
    {
        const bool branch_taken_0x4f5518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5518u;
        // 0x4f551c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5518) {
            ctx->pc = 0x4F552Cu;
            goto label_4f552c;
        }
    }
    ctx->pc = 0x4F5520u;
    // 0x4f5520: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4f5520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4f5524: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5524u;
    {
        const bool branch_taken_0x4f5524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f5524) {
            ctx->pc = 0x4F5528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5524u;
            // 0x4f5528: 0x8eb10020  lw          $s1, 0x20($s5) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5540u;
            goto label_4f5540;
        }
    }
    ctx->pc = 0x4F552Cu;
label_4f552c:
    // 0x4f552c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x4f552cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4f5530: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4f5530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4f5534: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f5534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f5538: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4f5538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4f553c: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x4f553cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4f5540:
    // 0x4f5540: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4f5540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f5544: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4f5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f5548: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F5548u;
    {
        const bool branch_taken_0x4f5548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f5548) {
            ctx->pc = 0x4F554Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5548u;
            // 0x4f554c: 0xc7d401cc  lwc1        $f20, 0x1CC($fp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F55A0u;
            goto label_4f55a0;
        }
    }
    ctx->pc = 0x4F5550u;
    // 0x4f5550: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f5550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f5554: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f5554u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f5558: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f5558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f555c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4f555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5560: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f5560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f5564: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f5564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f5568: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4f5568u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4f556c: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F556Cu;
    SET_GPR_U32(ctx, 31, 0x4F5574u);
    ctx->pc = 0x4F5570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F556Cu;
    // 0x4f5570: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F556Cu, 0x4F5574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5574u;
label_4f5574:
    // 0x4f5574: 0xc7cc01cc  lwc1        $f12, 0x1CC($fp)
    ctx->pc = 0x4f5574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f5578: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4f5578u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f557c: 0x0  nop
    ctx->pc = 0x4f557cu;
    // NOP
    // 0x4f5580: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5580u;
    {
        const bool branch_taken_0x4f5580 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5580u;
        // 0x4f5584: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5580) {
            ctx->pc = 0x4F5590u;
            goto label_4f5590;
        }
    }
    ctx->pc = 0x4F5588u;
    // 0x4f5588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5588u;
    {
        const bool branch_taken_0x4f5588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5588u;
        // 0x4f558c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5588) {
            ctx->pc = 0x4F55A0u;
            goto label_4f55a0;
        }
    }
    ctx->pc = 0x4F5590u;
label_4f5590:
    // 0x4f5590: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4f5590u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4f5594: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4F5594u;
    SET_GPR_U32(ctx, 31, 0x4F559Cu);
    ctx->pc = 0x4F5598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5594u;
    // 0x4f5598: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4F5594u, 0x4F559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F559Cu;
label_4f559c:
    // 0x4f559c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f559cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4f55a0:
    // 0x4f55a0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x4f55a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4f55a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f55a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f55a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f55a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f55ac: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F55ACu;
    SET_GPR_U32(ctx, 31, 0x4F55B4u);
    ctx->pc = 0x4F55B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F55ACu;
    // 0x4f55b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F55ACu, 0x4F55B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F55B4u;
label_4f55b4:
    // 0x4f55b4: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x4f55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f55b8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x4f55b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x4f55bc: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f55bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f55c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f55c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f55c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f55c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f55c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f55c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f55cc: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x4f55ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4f55d0: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x4f55d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x4f55d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4f55d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f55d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x4f55d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f55dc: 0x6a6a0007  ldl         $t2, 0x7($s3)
    ctx->pc = 0x4f55dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x4f55e0: 0x6e6a0000  ldr         $t2, 0x0($s3)
    ctx->pc = 0x4f55e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x4f55e4: 0x8e6b0008  lw          $t3, 0x8($s3)
    ctx->pc = 0x4f55e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4f55e8: 0xb3aa0087  sdl         $t2, 0x87($sp)
    ctx->pc = 0x4f55e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f55ec: 0xb7aa0080  sdr         $t2, 0x80($sp)
    ctx->pc = 0x4f55ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f55f0: 0xafab0088  sw          $t3, 0x88($sp)
    ctx->pc = 0x4f55f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 11));
    // 0x4f55f4: 0xc13d992  jal         func_4F6648
    ctx->pc = 0x4F55F4u;
    SET_GPR_U32(ctx, 31, 0x4F55FCu);
    ctx->pc = 0x4F55F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F55F4u;
    // 0x4f55f8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6648u, 0x4F55F4u, 0x4F55FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F55FCu;
label_4f55fc:
    // 0x4f55fc: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4f55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4f5600: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f5600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f5604: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5604u;
    {
        const bool branch_taken_0x4f5604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5604) {
            ctx->pc = 0x4F5608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5604u;
            // 0x4f5608: 0x86c70010  lh          $a3, 0x10($s6) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5620u;
            goto label_4f5620;
        }
    }
    ctx->pc = 0x4F560Cu;
    // 0x4f560c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x4F560Cu;
    SET_GPR_U32(ctx, 31, 0x4F5614u);
    ctx->pc = 0x4F5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F560Cu;
    // 0x4f5610: 0x24040042  addiu       $a0, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x4F560Cu, 0x4F5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5614u;
label_4f5614:
    // 0x4f5614: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F5614u;
    {
        const bool branch_taken_0x4f5614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5614u;
        // 0x4f5618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5614) {
            ctx->pc = 0x4F5634u;
            goto label_4f5634;
        }
    }
    ctx->pc = 0x4F561Cu;
    // 0x4f561c: 0x86c70010  lh          $a3, 0x10($s6)
    ctx->pc = 0x4f561cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
label_4f5620:
    // 0x4f5620: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4f5620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5624: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f5624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5628: 0xc13c20a  jal         func_4F0828
    ctx->pc = 0x4F5628u;
    SET_GPR_U32(ctx, 31, 0x4F5630u);
    ctx->pc = 0x4F562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5628u;
    // 0x4f562c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0828u, 0x4F5628u, 0x4F5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5630u;
label_4f5630:
    // 0x4f5630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f5630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f5634:
    // 0x4f5634: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F5634u;
    SET_GPR_U32(ctx, 31, 0x4F563Cu);
    ctx->pc = 0x4F5638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5634u;
    // 0x4f5638: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F5634u, 0x4F563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F563Cu;
label_4f563c:
    // 0x4f563c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4f563cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4f5640: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5644: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f5644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f5648: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f5648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f564c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f564cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f5650: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4f5650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4f5654: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f5654u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5658: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f5658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f565c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4f565cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4f5660: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4f5660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4f5664: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x4f5664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5668: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4f5668u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4f566c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4f566cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5670: 0x460310c0  add.s       $f3, $f2, $f3
    ctx->pc = 0x4f5670u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x4f5674: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x4f5674u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x4f5678: 0x46001907  neg.s       $f4, $f3
    ctx->pc = 0x4f5678u;
    ctx->f[4] = FPU_NEG_S(ctx->f[3]);
    // 0x4f567c: 0x46030869  min.s       $f1, $f1, $f3
    ctx->pc = 0x4f567cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[3]);
    // 0x4f5680: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x4f5680u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x4f5684: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x4f5684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f5688: 0x46040868  max.s       $f1, $f1, $f4
    ctx->pc = 0x4f5688u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[4]);
    // 0x4f568c: 0x13c00012  beqz        $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F568Cu;
    {
        const bool branch_taken_0x4f568c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F568Cu;
        // 0x4f5690: 0xe7a10050  swc1        $f1, 0x50($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f568c) {
            ctx->pc = 0x4F56D8u;
            goto label_4f56d8;
        }
    }
    ctx->pc = 0x4F5694u;
    // 0x4f5694: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F5694u;
    SET_GPR_U32(ctx, 31, 0x4F569Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F5694u, 0x4F569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F569Cu;
label_4f569c:
    // 0x4f569c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f569cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f56a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f56a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f56a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f56a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f56a8: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f56a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f56ac: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f56acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f56b0: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4f56b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f56b4: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f56b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f56b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f56b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f56bc: 0x0  nop
    ctx->pc = 0x4f56bcu;
    // NOP
    // 0x4f56c0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4F56C0u;
    {
        const bool branch_taken_0x4f56c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f56c0) {
            ctx->pc = 0x4F56C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F56C0u;
            // 0x4f56c4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F56DCu;
            goto label_4f56dc;
        }
    }
    ctx->pc = 0x4F56C8u;
    // 0x4f56c8: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F56C8u;
    SET_GPR_U32(ctx, 31, 0x4F56D0u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F56C8u, 0x4F56D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F56D0u;
label_4f56d0:
    // 0x4f56d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F56D0u;
    {
        const bool branch_taken_0x4f56d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f56d0) {
            ctx->pc = 0x4F56DCu;
            goto label_4f56dc;
        }
    }
    ctx->pc = 0x4F56D8u;
label_4f56d8:
    // 0x4f56d8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4f56d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f56dc:
    // 0x4f56dc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F56DCu;
    {
        const bool branch_taken_0x4f56dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F56DCu;
        // 0x4f56e0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f56dc) {
            ctx->pc = 0x4F56F4u;
            goto label_4f56f4;
        }
    }
    ctx->pc = 0x4F56E4u;
    // 0x4f56e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f56e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f56e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f56e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f56ec: 0xc18cb78  jal         func_632DE0
    ctx->pc = 0x4F56ECu;
    SET_GPR_U32(ctx, 31, 0x4F56F4u);
    ctx->pc = 0x4F56F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F56ECu;
    // 0x4f56f0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632DE0u, 0x4F56ECu, 0x4F56F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F56F4u;
label_4f56f4:
    // 0x4f56f4: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x4f56f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x4f56f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4f56f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f56fc: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x4f56fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f5700: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5704: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f5704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5708: 0xc13c682  jal         func_4F1A08
    ctx->pc = 0x4F5708u;
    SET_GPR_U32(ctx, 31, 0x4F5710u);
    ctx->pc = 0x4F570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5708u;
    // 0x4f570c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1A08u, 0x4F5708u, 0x4F5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5710u;
label_4f5710:
    // 0x4f5710: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5714: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4f5714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5718: 0xc13c754  jal         func_4F1D50
    ctx->pc = 0x4F5718u;
    SET_GPR_U32(ctx, 31, 0x4F5720u);
    ctx->pc = 0x4F571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5718u;
    // 0x4f571c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1D50u, 0x4F5718u, 0x4F5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5720u;
label_4f5720:
    // 0x4f5720: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f5724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5728: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x4f5728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x4f572c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f572cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5730: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f5730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f5734: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x4f5734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f5738: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x4f5738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x4f573c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f573cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5740: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f5740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f5744: 0x46040029  min.s       $f0, $f0, $f4
    ctx->pc = 0x4f5744u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[4]);
    // 0x4f5748: 0x3c01427a  lui         $at, 0x427A
    ctx->pc = 0x4f5748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17018 << 16));
    // 0x4f574c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f574cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5750: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x4f5750u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x4f5754: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5758: 0x460110a9  min.s       $f2, $f2, $f1
    ctx->pc = 0x4f5758u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[1]);
    // 0x4f575c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f575cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f5760: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F5760u;
    SET_GPR_U32(ctx, 31, 0x4F5768u);
    ctx->pc = 0x4F5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5760u;
    // 0x4f5764: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F5760u, 0x4F5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5768u;
label_4f5768:
    // 0x4f5768: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x4f5768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4f576c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F576Cu;
    {
        const bool branch_taken_0x4f576c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F576Cu;
        // 0x4f5770: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f576c) {
            ctx->pc = 0x4F57ACu;
            goto label_4f57ac;
        }
    }
    ctx->pc = 0x4F5774u;
    // 0x4f5774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f5774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5778: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f5778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f577c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F577Cu;
    SET_GPR_U32(ctx, 31, 0x4F5784u);
    ctx->pc = 0x4F5780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F577Cu;
    // 0x4f5780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F577Cu, 0x4F5784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5784u;
label_4f5784:
    // 0x4f5784: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4F5784u;
    SET_GPR_U32(ctx, 31, 0x4F578Cu);
    ctx->pc = 0x4F5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5784u;
    // 0x4f5788: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4F5784u, 0x4F578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F578Cu;
label_4f578c:
    // 0x4f578c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5790: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f5790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5794: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4F5794u;
    SET_GPR_U32(ctx, 31, 0x4F579Cu);
    ctx->pc = 0x4F5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5794u;
    // 0x4f5798: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4F5794u, 0x4F579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F579Cu;
label_4f579c:
    // 0x4f579c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f579cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f57a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f57a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f57a4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F57A4u;
    SET_GPR_U32(ctx, 31, 0x4F57ACu);
    ctx->pc = 0x4F57A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F57A4u;
    // 0x4f57a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F57A4u, 0x4F57ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F57ACu;
label_4f57ac:
    // 0x4f57ac: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4f57acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f57b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f57b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f57b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f57b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f57b8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F57B8u;
    SET_GPR_U32(ctx, 31, 0x4F57C0u);
    ctx->pc = 0x4F57BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F57B8u;
    // 0x4f57bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F57B8u, 0x4F57C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F57C0u;
label_4f57c0:
    // 0x4f57c0: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4f57c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f57c4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F57C4u;
    SET_GPR_U32(ctx, 31, 0x4F57CCu);
    ctx->pc = 0x4F57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F57C4u;
    // 0x4f57c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F57C4u, 0x4F57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F57CCu;
label_4f57cc:
    // 0x4f57cc: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4f57ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4f57d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f57d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f57d4: 0x0  nop
    ctx->pc = 0x4f57d4u;
    // NOP
    // 0x4f57d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f57d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f57dc: 0x0  nop
    ctx->pc = 0x4f57dcu;
    // NOP
    // 0x4f57e0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4F57E0u;
    {
        const bool branch_taken_0x4f57e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F57E0u;
        // 0x4f57e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f57e0) {
            ctx->pc = 0x4F5824u;
            goto label_4f5824;
        }
    }
    ctx->pc = 0x4F57E8u;
    // 0x4f57e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f57e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f57ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F57ECu;
    SET_GPR_U32(ctx, 31, 0x4F57F4u);
    ctx->pc = 0x4F57F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F57ECu;
    // 0x4f57f0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F57ECu, 0x4F57F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F57F4u;
label_4f57f4:
    // 0x4f57f4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f57f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f57f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F57F8u;
    SET_GPR_U32(ctx, 31, 0x4F5800u);
    ctx->pc = 0x4F57FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F57F8u;
    // 0x4f57fc: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F57F8u, 0x4F5800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5800u;
label_4f5800:
    // 0x4f5800: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f5800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f5804: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f5804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f5808: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f5808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f580c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F580Cu;
    SET_GPR_U32(ctx, 31, 0x4F5814u);
    ctx->pc = 0x4F5810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F580Cu;
    // 0x4f5810: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F580Cu, 0x4F5814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5814u;
label_4f5814:
    // 0x4f5814: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f5814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5818: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f5818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f581c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F581Cu;
    SET_GPR_U32(ctx, 31, 0x4F5824u);
    ctx->pc = 0x4F5820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F581Cu;
    // 0x4f5820: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F581Cu, 0x4F5824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5824u;
label_4f5824:
    // 0x4f5824: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F5824u;
    SET_GPR_U32(ctx, 31, 0x4F582Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F5824u, 0x4F582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F582Cu;
label_4f582c:
    // 0x4f582c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4f582cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5830: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4f5830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5834: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4F5834u;
    SET_GPR_U32(ctx, 31, 0x4F583Cu);
    ctx->pc = 0x4F5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5834u;
    // 0x4f5838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4F5834u, 0x4F583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F583Cu;
label_4f583c:
    // 0x4f583c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f583cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5840: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F5840u;
    {
        const bool branch_taken_0x4f5840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5840u;
        // 0x4f5844: 0x261101b0  addiu       $s1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5840) {
            ctx->pc = 0x4F5880u;
            goto label_4f5880;
        }
    }
    ctx->pc = 0x4F5848u;
    // 0x4f5848: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f5848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f584c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F584Cu;
    SET_GPR_U32(ctx, 31, 0x4F5854u);
    ctx->pc = 0x4F5850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F584Cu;
    // 0x4f5850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F584Cu, 0x4F5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5854u;
label_4f5854:
    // 0x4f5854: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f5854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f5858: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f585c: 0x0  nop
    ctx->pc = 0x4f585cu;
    // NOP
    // 0x4f5860: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f5860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5864: 0x0  nop
    ctx->pc = 0x4f5864u;
    // NOP
    // 0x4f5868: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5868u;
    {
        const bool branch_taken_0x4f5868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5868u;
        // 0x4f586c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5868) {
            ctx->pc = 0x4F5880u;
            goto label_4f5880;
        }
    }
    ctx->pc = 0x4F5870u;
    // 0x4f5870: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f5870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5874: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f5874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5878: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F5878u;
    SET_GPR_U32(ctx, 31, 0x4F5880u);
    ctx->pc = 0x4F587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5878u;
    // 0x4f587c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F5878u, 0x4F5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5880u;
label_4f5880:
    // 0x4f5880: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f5880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f5884: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4f5884u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4f5888: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4f5888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f588c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f588cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5890: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F5890u;
    SET_GPR_U32(ctx, 31, 0x4F5898u);
    ctx->pc = 0x4F5894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5890u;
    // 0x4f5894: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F5890u, 0x4F5898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5898u;
label_4f5898:
    // 0x4f5898: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f5898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f589c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4f589cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4f58a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4f58a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f58a4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4f58a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f58a8: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F58A8u;
    SET_GPR_U32(ctx, 31, 0x4F58B0u);
    ctx->pc = 0x4F58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F58A8u;
    // 0x4f58ac: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F58A8u, 0x4F58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F58B0u;
label_4f58b0:
    // 0x4f58b0: 0x92c30017  lbu         $v1, 0x17($s6)
    ctx->pc = 0x4f58b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 23)));
    // 0x4f58b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f58b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F58B8u;
    {
        const bool branch_taken_0x4f58b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F58BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F58B8u;
        // 0x4f58bc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f58b8) {
            ctx->pc = 0x4F58C8u;
            goto label_4f58c8;
        }
    }
    ctx->pc = 0x4F58C0u;
    // 0x4f58c0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F58C0u;
    {
        const bool branch_taken_0x4f58c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F58C0u;
        // 0x4f58c4: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f58c0) {
            ctx->pc = 0x4F5908u;
            goto label_4f5908;
        }
    }
    ctx->pc = 0x4F58C8u;
label_4f58c8:
    // 0x4f58c8: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x4f58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x4f58cc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f58ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f58d0: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4f58d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4f58d4: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f58d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f58d8: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x4f58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x4f58dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x4f58dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f58e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4f58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4f58e4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4f58e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4f58e8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f58e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f58ec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x4f58ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4f58f0: 0x0  nop
    ctx->pc = 0x4f58f0u;
    // NOP
    // 0x4f58f4: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x4f58f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x4f58f8: 0xc14811e  jal         func_520478
    ctx->pc = 0x4F58F8u;
    SET_GPR_U32(ctx, 31, 0x4F5900u);
    ctx->pc = 0x4F58FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F58F8u;
    // 0x4f58fc: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x4F58F8u, 0x4F5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5900u;
label_4f5900:
    // 0x4f5900: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F5900u;
    {
        const bool branch_taken_0x4f5900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5900u;
        // 0x4f5904: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5900) {
            ctx->pc = 0x4F5928u;
            goto label_4f5928;
        }
    }
    ctx->pc = 0x4F5908u;
label_4f5908:
    // 0x4f5908: 0xc7ae009c  lwc1        $f14, 0x9C($sp)
    ctx->pc = 0x4f5908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x4f590c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x4f590cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x4f5910: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f5910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5914: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4f5914u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4f5918: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f5918u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f591c: 0xc14811e  jal         func_520478
    ctx->pc = 0x4F591Cu;
    SET_GPR_U32(ctx, 31, 0x4F5924u);
    ctx->pc = 0x4F5920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F591Cu;
    // 0x4f5920: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x4F591Cu, 0x4F5924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5924u;
label_4f5924:
    // 0x4f5924: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_4f5928:
    // 0x4f5928: 0xc14749e  jal         func_51D278
    ctx->pc = 0x4F5928u;
    SET_GPR_U32(ctx, 31, 0x4F5930u);
    ctx->pc = 0x4F592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5928u;
    // 0x4f592c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x4F5928u, 0x4F5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5930u;
label_4f5930:
    // 0x4f5930: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5934: 0xc147552  jal         func_51D548
    ctx->pc = 0x4F5934u;
    SET_GPR_U32(ctx, 31, 0x4F593Cu);
    ctx->pc = 0x4F5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5934u;
    // 0x4f5938: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4F5934u, 0x4F593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F593Cu;
label_4f593c:
    // 0x4f593c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4f593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5940: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f5940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5944: 0x0  nop
    ctx->pc = 0x4f5944u;
    // NOP
    // 0x4f5948: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f5948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f594c: 0x0  nop
    ctx->pc = 0x4f594cu;
    // NOP
    // 0x4f5950: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5950u;
    {
        const bool branch_taken_0x4f5950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5950u;
        // 0x4f5954: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5950) {
            ctx->pc = 0x4F596Cu;
            goto label_4f596c;
        }
    }
    ctx->pc = 0x4F5958u;
    // 0x4f5958: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f5958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f595c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F595Cu;
    SET_GPR_U32(ctx, 31, 0x4F5964u);
    ctx->pc = 0x4F5960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F595Cu;
    // 0x4f5960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F595Cu, 0x4F5964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5964u;
label_4f5964:
    // 0x4f5964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5964u;
    {
        const bool branch_taken_0x4f5964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5964) {
            ctx->pc = 0x4F5974u;
            goto label_4f5974;
        }
    }
    ctx->pc = 0x4F596Cu;
label_4f596c:
    // 0x4f596c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F596Cu;
    SET_GPR_U32(ctx, 31, 0x4F5974u);
    ctx->pc = 0x4F5970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F596Cu;
    // 0x4f5970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F596Cu, 0x4F5974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5974u;
label_4f5974:
    // 0x4f5974: 0xc13c850  jal         func_4F2140
    ctx->pc = 0x4F5974u;
    SET_GPR_U32(ctx, 31, 0x4F597Cu);
    ctx->pc = 0x4F5978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5974u;
    // 0x4f5978: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2140u, 0x4F5974u, 0x4F597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F597Cu;
label_4f597c:
    // 0x4f597c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F597Cu;
    {
        const bool branch_taken_0x4f597c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F597Cu;
        // 0x4f5980: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f597c) {
            ctx->pc = 0x4F5994u;
            goto label_4f5994;
        }
    }
    ctx->pc = 0x4F5984u;
    // 0x4f5984: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4f5984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5988: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x4f5988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4f598c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F598Cu;
    SET_GPR_U32(ctx, 31, 0x4F5994u);
    ctx->pc = 0x4F5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F598Cu;
    // 0x4f5990: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F598Cu, 0x4F5994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5994u;
label_4f5994:
    // 0x4f5994: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F5994u;
    SET_GPR_U32(ctx, 31, 0x4F599Cu);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F5994u, 0x4F599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F599Cu;
label_4f599c:
    // 0x4f599c: 0x1040016a  beqz        $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x4F599Cu;
    {
        const bool branch_taken_0x4f599c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f599c) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F59A4u;
    // 0x4f59a4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F59A4u;
    SET_GPR_U32(ctx, 31, 0x4F59ACu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F59A4u, 0x4F59ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F59ACu;
label_4f59ac:
    // 0x4f59ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f59acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f59b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f59b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f59b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f59b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f59b8: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f59b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f59bc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f59bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f59c0: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4f59c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f59c4: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f59c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f59c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f59c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f59cc: 0x0  nop
    ctx->pc = 0x4f59ccu;
    // NOP
    // 0x4f59d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F59D0u;
    {
        const bool branch_taken_0x4f59d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F59D0u;
        // 0x4f59d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f59d0) {
            ctx->pc = 0x4F59DCu;
            goto label_4f59dc;
        }
    }
    ctx->pc = 0x4F59D8u;
    // 0x4f59d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f59d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f59dc:
    // 0x4f59dc: 0x1080015a  beqz        $a0, . + 4 + (0x15A << 2)
    ctx->pc = 0x4F59DCu;
    {
        const bool branch_taken_0x4f59dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F59DCu;
        // 0x4f59e0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f59dc) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F59E4u;
    // 0x4f59e4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f59e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f59e8: 0xc185da0  jal         func_617680
    ctx->pc = 0x4F59E8u;
    SET_GPR_U32(ctx, 31, 0x4F59F0u);
    ctx->pc = 0x4F59ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F59E8u;
    // 0x4f59ec: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4F59E8u, 0x4F59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F59F0u;
label_4f59f0:
    // 0x4f59f0: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x4F59F0u;
    {
        const bool branch_taken_0x4f59f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f59f0) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F59F8u;
label_4f59f8:
    // 0x4f59f8: 0x92d50014  lbu         $s5, 0x14($s6)
    ctx->pc = 0x4f59f8u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x4f59fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4f59fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f5a00: 0x52a20041  beql        $s5, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4F5A00u;
    {
        const bool branch_taken_0x4f5a00 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f5a00) {
            ctx->pc = 0x4F5A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5A00u;
            // 0x4f5a04: 0x8e82031c  lw          $v0, 0x31C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5B08u;
            goto label_4f5b08;
        }
    }
    ctx->pc = 0x4F5A08u;
    // 0x4f5a08: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4f5a08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4f5a0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F5A0Cu;
    SET_GPR_U32(ctx, 31, 0x4F5A14u);
    ctx->pc = 0x4F5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5A0Cu;
    // 0x4f5a10: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F5A0Cu, 0x4F5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5A14u;
label_4f5a14:
    // 0x4f5a14: 0x3c014195  lui         $at, 0x4195
    ctx->pc = 0x4f5a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16789 << 16));
    // 0x4f5a18: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f5a18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5a1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5a20: 0xc44201b0  lwc1        $f2, 0x1B0($v0)
    ctx->pc = 0x4f5a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f5a24: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f5a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5a28: 0x0  nop
    ctx->pc = 0x4f5a28u;
    // NOP
    // 0x4f5a2c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5A2Cu;
    {
        const bool branch_taken_0x4f5a2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5A2Cu;
        // 0x4f5a30: 0x27b70050  addiu       $s7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5a2c) {
            ctx->pc = 0x4F5A48u;
            goto label_4f5a48;
        }
    }
    ctx->pc = 0x4F5A34u;
    // 0x4f5a34: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f5a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f5a38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5a3c: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4f5a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f5a40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F5A40u;
    {
        const bool branch_taken_0x4f5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5A40u;
        // 0x4f5a44: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5a40) {
            ctx->pc = 0x4F5A78u;
            goto label_4f5a78;
        }
    }
    ctx->pc = 0x4F5A48u;
label_4f5a48:
    // 0x4f5a48: 0x3c01c195  lui         $at, 0xC195
    ctx->pc = 0x4f5a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49557 << 16));
    // 0x4f5a4c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f5a4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5a50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5a54: 0x0  nop
    ctx->pc = 0x4f5a54u;
    // NOP
    // 0x4f5a58: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f5a58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5a5c: 0x0  nop
    ctx->pc = 0x4f5a5cu;
    // NOP
    // 0x4f5a60: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4F5A60u;
    {
        const bool branch_taken_0x4f5a60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5A60u;
        // 0x4f5a64: 0x269301b0  addiu       $s3, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5a60) {
            ctx->pc = 0x4F5A88u;
            goto label_4f5a88;
        }
    }
    ctx->pc = 0x4F5A68u;
    // 0x4f5a68: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f5a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f5a6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5a70: 0x0  nop
    ctx->pc = 0x4f5a70u;
    // NOP
    // 0x4f5a74: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4f5a74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_4f5a78:
    // 0x4f5a78: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f5a7c: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4f5a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5a80: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4F5A80u;
    {
        const bool branch_taken_0x4f5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5A80u;
        // 0x4f5a84: 0xe7a10054  swc1        $f1, 0x54($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5a80) {
            ctx->pc = 0x4F5C7Cu;
            goto label_4f5c7c;
        }
    }
    ctx->pc = 0x4F5A88u;
label_4f5a88:
    // 0x4f5a88: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4f5a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5a8c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4f5a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4f5a90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5a94: 0x0  nop
    ctx->pc = 0x4f5a94u;
    // NOP
    // 0x4f5a98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f5a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5a9c: 0x0  nop
    ctx->pc = 0x4f5a9cu;
    // NOP
    // 0x4f5aa0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4F5AA0u;
    {
        const bool branch_taken_0x4f5aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5AA0u;
        // 0x4f5aa4: 0x27b70050  addiu       $s7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5aa0) {
            ctx->pc = 0x4F5AC0u;
            goto label_4f5ac0;
        }
    }
    ctx->pc = 0x4F5AA8u;
    // 0x4f5aa8: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x4f5aa8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f5aac: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f5aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f5ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5ab4: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4f5ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f5ab8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F5AB8u;
    {
        const bool branch_taken_0x4f5ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5AB8u;
        // 0x4f5abc: 0xc44001b4  lwc1        $f0, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5ab8) {
            ctx->pc = 0x4F5AFCu;
            goto label_4f5afc;
        }
    }
    ctx->pc = 0x4F5AC0u;
label_4f5ac0:
    // 0x4f5ac0: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x4f5ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x4f5ac4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f5ac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f5ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5acc: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4f5accu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f5ad0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F5AD0u;
    SET_GPR_U32(ctx, 31, 0x4F5AD8u);
    ctx->pc = 0x4F5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5AD0u;
    // 0x4f5ad4: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F5AD0u, 0x4F5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5AD8u;
label_4f5ad8:
    // 0x4f5ad8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f5ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f5adc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f5adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f5ae0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5ae4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f5ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f5ae8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f5ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f5aec: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f5aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f5af0: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x4f5af0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5af4: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f5af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f5af8: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f5af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f5afc:
    // 0x4f5afc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f5afcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f5b00: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x4F5B00u;
    {
        const bool branch_taken_0x4f5b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5B00u;
        // 0x4f5b04: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5b00) {
            ctx->pc = 0x4F5C7Cu;
            goto label_4f5c7c;
        }
    }
    ctx->pc = 0x4F5B08u;
label_4f5b08:
    // 0x4f5b08: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f5b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f5b0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f5b0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f5b10: 0x54640018  bnel        $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F5B10u;
    {
        const bool branch_taken_0x4f5b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f5b10) {
            ctx->pc = 0x4F5B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5B10u;
            // 0x4f5b14: 0x9282000d  lbu         $v0, 0xD($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5B74u;
            goto label_4f5b74;
        }
    }
    ctx->pc = 0x4F5B18u;
    // 0x4f5b18: 0x26820150  addiu       $v0, $s4, 0x150
    ctx->pc = 0x4f5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4f5b1c: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x4f5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5b20: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4f5b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5b24: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x4f5b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f5b28: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x4f5b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5b2c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4f5b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5b30: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x4f5b30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f5b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f5b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5b38: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x4f5b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f5b3c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4F5B3Cu;
    SET_GPR_U32(ctx, 31, 0x4F5B44u);
    ctx->pc = 0x4F5B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5B3Cu;
    // 0x4f5b40: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4F5B3Cu, 0x4F5B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5B44u;
label_4f5b44:
    // 0x4f5b44: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f5b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f5b48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5b4c: 0x0  nop
    ctx->pc = 0x4f5b4cu;
    // NOP
    // 0x4f5b50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f5b50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5b54: 0x0  nop
    ctx->pc = 0x4f5b54u;
    // NOP
    // 0x4f5b58: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x4F5B58u;
    {
        const bool branch_taken_0x4f5b58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5B58u;
        // 0x4f5b5c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5b58) {
            ctx->pc = 0x4F5C7Cu;
            goto label_4f5c7c;
        }
    }
    ctx->pc = 0x4F5B60u;
    // 0x4f5b60: 0x3c013e57  lui         $at, 0x3E57
    ctx->pc = 0x4f5b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15959 << 16));
    // 0x4f5b64: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x4f5b64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x4f5b68: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f5b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f5b6c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4F5B6Cu;
    {
        const bool branch_taken_0x4f5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5B6Cu;
        // 0x4f5b70: 0x8e82031c  lw          $v0, 0x31C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5b6c) {
            ctx->pc = 0x4F5C80u;
            goto label_4f5c80;
        }
    }
    ctx->pc = 0x4F5B74u;
label_4f5b74:
    // 0x4f5b74: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f5b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f5b78: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4F5B78u;
    {
        const bool branch_taken_0x4f5b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f5b78) {
            ctx->pc = 0x4F5BE8u;
            goto label_4f5be8;
        }
    }
    ctx->pc = 0x4F5B80u;
    // 0x4f5b80: 0xc13c88a  jal         func_4F2228
    ctx->pc = 0x4F5B80u;
    SET_GPR_U32(ctx, 31, 0x4F5B88u);
    ctx->pc = 0x4F5B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5B80u;
    // 0x4f5b84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2228u, 0x4F5B80u, 0x4F5B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5B88u;
label_4f5b88:
    // 0x4f5b88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f5b88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5b8c: 0x12750016  beq         $s3, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F5B8Cu;
    {
        const bool branch_taken_0x4f5b8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        if (branch_taken_0x4f5b8c) {
            ctx->pc = 0x4F5BE8u;
            goto label_4f5be8;
        }
    }
    ctx->pc = 0x4F5B94u;
    // 0x4f5b94: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F5B94u;
    SET_GPR_U32(ctx, 31, 0x4F5B9Cu);
    ctx->pc = 0x4F5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5B94u;
    // 0x4f5b98: 0x269201b0  addiu       $s2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F5B94u, 0x4F5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5B9Cu;
label_4f5b9c:
    // 0x4f5b9c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f5ba0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f5ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ba4: 0xa3a30090  sb          $v1, 0x90($sp)
    ctx->pc = 0x4f5ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f5ba8: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4f5ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5bac: 0xa2330014  sb          $s3, 0x14($s1)
    ctx->pc = 0x4f5bacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 19));
    // 0x4f5bb0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x4f5bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4f5bb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f5bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bbc: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x4f5bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x4f5bc0: 0xc13c98e  jal         func_4F2638
    ctx->pc = 0x4F5BC0u;
    SET_GPR_U32(ctx, 31, 0x4F5BC8u);
    ctx->pc = 0x4F5BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5BC0u;
    // 0x4f5bc4: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2638u, 0x4F5BC0u, 0x4F5BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5BC8u;
label_4f5bc8:
    // 0x4f5bc8: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x4f5bc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bcc: 0xa2350014  sb          $s5, 0x14($s1)
    ctx->pc = 0x4f5bccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 21));
    // 0x4f5bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f5bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f5bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bd8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F5BD8u;
    SET_GPR_U32(ctx, 31, 0x4F5BE0u);
    ctx->pc = 0x4F5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5BD8u;
    // 0x4f5bdc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F5BD8u, 0x4F5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5BE0u;
label_4f5be0:
    // 0x4f5be0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4F5BE0u;
    {
        const bool branch_taken_0x4f5be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5BE0u;
        // 0x4f5be4: 0x8e82031c  lw          $v0, 0x31C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5be0) {
            ctx->pc = 0x4F5C80u;
            goto label_4f5c80;
        }
    }
    ctx->pc = 0x4F5BE8u;
label_4f5be8:
    // 0x4f5be8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f5be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f5bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f5becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5bf0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f5bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f5bf4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f5bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f5bf8: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4f5bf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f5bfc: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F5BFCu;
    SET_GPR_U32(ctx, 31, 0x4F5C04u);
    ctx->pc = 0x4F5C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5BFCu;
    // 0x4f5c00: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F5BFCu, 0x4F5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5C04u;
label_4f5c04:
    // 0x4f5c04: 0x3c01420e  lui         $at, 0x420E
    ctx->pc = 0x4f5c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16910 << 16));
    // 0x4f5c08: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f5c08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f5c0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f5c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5c14: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f5c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f5c18: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f5c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f5c1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f5c1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f5c20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f5c20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f5c24: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F5C24u;
    SET_GPR_U32(ctx, 31, 0x4F5C2Cu);
    ctx->pc = 0x4F5C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5C24u;
    // 0x4f5c28: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F5C24u, 0x4F5C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5C2Cu;
label_4f5c2c:
    // 0x4f5c2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F5C2Cu;
    SET_GPR_U32(ctx, 31, 0x4F5C34u);
    ctx->pc = 0x4F5C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5C2Cu;
    // 0x4f5c30: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F5C2Cu, 0x4F5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5C34u;
label_4f5c34:
    // 0x4f5c34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f5c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f5c38: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f5c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f5c3c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f5c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f5c40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f5c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f5c44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f5c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f5c48: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f5c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f5c4c: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x4f5c4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5c50: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f5c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f5c54: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f5c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5c58: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4f5c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5c5c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f5c5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f5c60: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4f5c60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5c64: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x4f5c64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x4f5c68: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5C68u;
    {
        const bool branch_taken_0x4f5c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5C68u;
        // 0x4f5c6c: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5c68) {
            ctx->pc = 0x4F5C7Cu;
            goto label_4f5c7c;
        }
    }
    ctx->pc = 0x4F5C70u;
    // 0x4f5c70: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5c74: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4f5c74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4f5c78: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_4f5c7c:
    // 0x4f5c7c: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4f5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_4f5c80:
    // 0x4f5c80: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f5c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f5c84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f5c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f5c88: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5C88u;
    {
        const bool branch_taken_0x4f5c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f5c88) {
            ctx->pc = 0x4F5C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5C88u;
            // 0x4f5c8c: 0x9282000d  lbu         $v0, 0xD($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5C98u;
            goto label_4f5c98;
        }
    }
    ctx->pc = 0x4F5C90u;
    // 0x4f5c90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5C90u;
    {
        const bool branch_taken_0x4f5c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5C90u;
        // 0x4f5c94: 0x92900161  lbu         $s0, 0x161($s4) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 353)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5c90) {
            ctx->pc = 0x4F5CA0u;
            goto label_4f5ca0;
        }
    }
    ctx->pc = 0x4F5C98u;
label_4f5c98:
    // 0x4f5c98: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f5c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f5c9c: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x4f5c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4f5ca0:
    // 0x4f5ca0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F5CA0u;
    {
        const bool branch_taken_0x4f5ca0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F5CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5CA0u;
        // 0x4f5ca4: 0xc7a00058  lwc1        $f0, 0x58($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5ca0) {
            ctx->pc = 0x4F5CB0u;
            goto label_4f5cb0;
        }
    }
    ctx->pc = 0x4F5CA8u;
    // 0x4f5ca8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5CA8u;
    {
        const bool branch_taken_0x4f5ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5CA8u;
        // 0x4f5cac: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5ca8) {
            ctx->pc = 0x4F5CC4u;
            goto label_4f5cc4;
        }
    }
    ctx->pc = 0x4F5CB0u;
label_4f5cb0:
    // 0x4f5cb0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f5cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f5cb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5cb8: 0x0  nop
    ctx->pc = 0x4f5cb8u;
    // NOP
    // 0x4f5cbc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f5cbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f5cc0: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x4f5cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_4f5cc4:
    // 0x4f5cc4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f5cc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f5cc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ccc: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x4f5cccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x4f5cd0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f5cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5cd4: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x4f5cd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f5cd8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4f5cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5cdc: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x4f5cdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4f5ce0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x4f5ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4f5ce4: 0xc13c682  jal         func_4F1A08
    ctx->pc = 0x4F5CE4u;
    SET_GPR_U32(ctx, 31, 0x4F5CECu);
    ctx->pc = 0x4F5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5CE4u;
    // 0x4f5ce8: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1A08u, 0x4F5CE4u, 0x4F5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5CECu;
label_4f5cec:
    // 0x4f5cec: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F5CECu;
    {
        const bool branch_taken_0x4f5cec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F5CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5CECu;
        // 0x4f5cf0: 0xc7a10050  lwc1        $f1, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5cec) {
            ctx->pc = 0x4F5D30u;
            goto label_4f5d30;
        }
    }
    ctx->pc = 0x4F5CF4u;
    // 0x4f5cf4: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4f5cf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5cf8: 0x0  nop
    ctx->pc = 0x4f5cf8u;
    // NOP
    // 0x4f5cfc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5CFCu;
    {
        const bool branch_taken_0x4f5cfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f5cfc) {
            ctx->pc = 0x4F5D18u;
            goto label_4f5d18;
        }
    }
    ctx->pc = 0x4F5D04u;
    // 0x4f5d04: 0x3c01420a  lui         $at, 0x420A
    ctx->pc = 0x4f5d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16906 << 16));
    // 0x4f5d08: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f5d08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f5d0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5d10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F5D10u;
    {
        const bool branch_taken_0x4f5d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5D10u;
        // 0x4f5d14: 0x46000828  max.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5d10) {
            ctx->pc = 0x4F5D2Cu;
            goto label_4f5d2c;
        }
    }
    ctx->pc = 0x4F5D18u;
label_4f5d18:
    // 0x4f5d18: 0x3c01c20a  lui         $at, 0xC20A
    ctx->pc = 0x4f5d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49674 << 16));
    // 0x4f5d1c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f5d1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f5d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5d24: 0x0  nop
    ctx->pc = 0x4f5d24u;
    // NOP
    // 0x4f5d28: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4f5d28u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4f5d2c:
    // 0x4f5d2c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_4f5d30:
    // 0x4f5d30: 0xc7ae009c  lwc1        $f14, 0x9C($sp)
    ctx->pc = 0x4f5d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x4f5d34: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x4f5d34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x4f5d38: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5d3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f5d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5d40: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4f5d40u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4f5d44: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f5d44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f5d48: 0xc14811e  jal         func_520478
    ctx->pc = 0x4F5D48u;
    SET_GPR_U32(ctx, 31, 0x4F5D50u);
    ctx->pc = 0x4F5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D48u;
    // 0x4f5d4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x4F5D48u, 0x4F5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D50u;
label_4f5d50:
    // 0x4f5d50: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5d54: 0xc14749e  jal         func_51D278
    ctx->pc = 0x4F5D54u;
    SET_GPR_U32(ctx, 31, 0x4F5D5Cu);
    ctx->pc = 0x4F5D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D54u;
    // 0x4f5d58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x4F5D54u, 0x4F5D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D5Cu;
label_4f5d5c:
    // 0x4f5d5c: 0xc13c850  jal         func_4F2140
    ctx->pc = 0x4F5D5Cu;
    SET_GPR_U32(ctx, 31, 0x4F5D64u);
    ctx->pc = 0x4F5D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D5Cu;
    // 0x4f5d60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2140u, 0x4F5D5Cu, 0x4F5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D64u;
label_4f5d64:
    // 0x4f5d64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5D64u;
    {
        const bool branch_taken_0x4f5d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5D64u;
        // 0x4f5d68: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5d64) {
            ctx->pc = 0x4F5D7Cu;
            goto label_4f5d7c;
        }
    }
    ctx->pc = 0x4F5D6Cu;
    // 0x4f5d6c: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x4f5d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4f5d70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f5d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5d74: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F5D74u;
    SET_GPR_U32(ctx, 31, 0x4F5D7Cu);
    ctx->pc = 0x4F5D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D74u;
    // 0x4f5d78: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F5D74u, 0x4F5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D7Cu;
label_4f5d7c:
    // 0x4f5d7c: 0xc1480c8  jal         func_520320
    ctx->pc = 0x4F5D7Cu;
    SET_GPR_U32(ctx, 31, 0x4F5D84u);
    ctx->pc = 0x4F5D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D7Cu;
    // 0x4f5d80: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520320u, 0x4F5D7Cu, 0x4F5D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D84u;
label_4f5d84:
    // 0x4f5d84: 0xc1778b4  jal         func_5DE2D0
    ctx->pc = 0x4F5D84u;
    SET_GPR_U32(ctx, 31, 0x4F5D8Cu);
    ctx->pc = 0x4F5D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D84u;
    // 0x4f5d88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE2D0u, 0x4F5D84u, 0x4F5D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D8Cu;
label_4f5d8c:
    // 0x4f5d8c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x4f5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f5d90: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F5D90u;
    SET_GPR_U32(ctx, 31, 0x4F5D98u);
    ctx->pc = 0x4F5D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5D90u;
    // 0x4f5d94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F5D90u, 0x4F5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5D98u;
label_4f5d98:
    // 0x4f5d98: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f5d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f5d9c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4f5d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4f5da0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4f5da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5da4: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x4f5da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4f5da8: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F5DA8u;
    SET_GPR_U32(ctx, 31, 0x4F5DB0u);
    ctx->pc = 0x4F5DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5DA8u;
    // 0x4f5dac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F5DA8u, 0x4F5DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5DB0u;
label_4f5db0:
    // 0x4f5db0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x4F5DB0u;
    {
        const bool branch_taken_0x4f5db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5db0) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F5DB8u;
label_4f5db8:
    // 0x4f5db8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x4f5db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x4f5dbc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4f5dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4f5dc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5dc4: 0xc7ad009c  lwc1        $f13, 0x9C($sp)
    ctx->pc = 0x4f5dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f5dc8: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x4f5dc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x4f5dcc: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x4f5dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x4f5dd0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f5dd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f5dd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5dd8: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x4f5dd8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x4f5ddc: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5de0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x4f5de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5de4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x4f5de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f5de8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4f5de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f5dec: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x4f5decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4f5df0: 0xc14815c  jal         func_520570
    ctx->pc = 0x4F5DF0u;
    SET_GPR_U32(ctx, 31, 0x4F5DF8u);
    ctx->pc = 0x4F5DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5DF0u;
    // 0x4f5df4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x4F5DF0u, 0x4F5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5DF8u;
label_4f5df8:
    // 0x4f5df8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x4F5DF8u;
    {
        const bool branch_taken_0x4f5df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5df8) {
            ctx->pc = 0x4F5F48u;
            goto label_4f5f48;
        }
    }
    ctx->pc = 0x4F5E00u;
label_4f5e00:
    // 0x4f5e00: 0x3c01c151  lui         $at, 0xC151
    ctx->pc = 0x4f5e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49489 << 16));
    // 0x4f5e04: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x4f5e04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x4f5e08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f5e08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f5e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f5e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e10: 0x3c014151  lui         $at, 0x4151
    ctx->pc = 0x4f5e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16721 << 16));
    // 0x4f5e14: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x4f5e14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x4f5e18: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f5e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f5e1c: 0x3c013e8a  lui         $at, 0x3E8A
    ctx->pc = 0x4f5e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16010 << 16));
    // 0x4f5e20: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x4f5e20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x4f5e24: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f5e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f5e28: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F5E28u;
    SET_GPR_U32(ctx, 31, 0x4F5E30u);
    ctx->pc = 0x4F5E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5E28u;
    // 0x4f5e2c: 0x269101b0  addiu       $s1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F5E28u, 0x4F5E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5E30u;
label_4f5e30:
    // 0x4f5e30: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4f5e30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f5e34: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4f5e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4f5e38: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4f5e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4f5e3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5e40: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x4f5e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4f5e44: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x4f5e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x4f5e48: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f5e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f5e4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f5e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f5e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e54: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x4f5e54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x4f5e58: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f5e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e5c: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x4f5e5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f5e60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f5e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e64: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x4f5e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4f5e68: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4f5e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f5e6c: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x4f5e6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4f5e70: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x4f5e70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4f5e74: 0xc13c682  jal         func_4F1A08
    ctx->pc = 0x4F5E74u;
    SET_GPR_U32(ctx, 31, 0x4F5E7Cu);
    ctx->pc = 0x4F5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5E74u;
    // 0x4f5e78: 0xe7a30044  swc1        $f3, 0x44($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1A08u, 0x4F5E74u, 0x4F5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5E7Cu;
label_4f5e7c:
    // 0x4f5e7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f5e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e84: 0xc13c754  jal         func_4F1D50
    ctx->pc = 0x4F5E84u;
    SET_GPR_U32(ctx, 31, 0x4F5E8Cu);
    ctx->pc = 0x4F5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5E84u;
    // 0x4f5e88: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1D50u, 0x4F5E84u, 0x4F5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5E8Cu;
label_4f5e8c:
    // 0x4f5e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f5e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5e90: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4F5E90u;
    SET_GPR_U32(ctx, 31, 0x4F5E98u);
    ctx->pc = 0x4F5E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5E90u;
    // 0x4f5e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4F5E90u, 0x4F5E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5E98u;
label_4f5e98:
    // 0x4f5e98: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f5e98u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f5e9c: 0xc13db3c  jal         func_4F6CF0
    ctx->pc = 0x4F5E9Cu;
    SET_GPR_U32(ctx, 31, 0x4F5EA4u);
    ctx->pc = 0x4F5EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5E9Cu;
    // 0x4f5ea0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6CF0u, 0x4F5E9Cu, 0x4F5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5EA4u;
label_4f5ea4:
    // 0x4f5ea4: 0x3c013fd3  lui         $at, 0x3FD3
    ctx->pc = 0x4f5ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16339 << 16));
    // 0x4f5ea8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f5ea8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f5eac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f5eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f5eb0: 0x0  nop
    ctx->pc = 0x4f5eb0u;
    // NOP
    // 0x4f5eb4: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x4f5eb4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f5eb8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4f5eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f5ebc: 0x0  nop
    ctx->pc = 0x4f5ebcu;
    // NOP
    // 0x4f5ec0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F5EC0u;
    {
        const bool branch_taken_0x4f5ec0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5EC0u;
        // 0x4f5ec4: 0xc7ac0054  lwc1        $f12, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5ec0) {
            ctx->pc = 0x4F5EF0u;
            goto label_4f5ef0;
        }
    }
    ctx->pc = 0x4F5EC8u;
    // 0x4f5ec8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F5EC8u;
    SET_GPR_U32(ctx, 31, 0x4F5ED0u);
    ctx->pc = 0x4F5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5EC8u;
    // 0x4f5ecc: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F5EC8u, 0x4F5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5ED0u;
label_4f5ed0:
    // 0x4f5ed0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f5ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f5ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ed8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F5ED8u;
    SET_GPR_U32(ctx, 31, 0x4F5EE0u);
    ctx->pc = 0x4F5EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5ED8u;
    // 0x4f5edc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F5ED8u, 0x4F5EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5EE0u;
label_4f5ee0:
    // 0x4f5ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f5ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f5ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5ee8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F5EE8u;
    SET_GPR_U32(ctx, 31, 0x4F5EF0u);
    ctx->pc = 0x4F5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5EE8u;
    // 0x4f5eec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F5EE8u, 0x4F5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5EF0u;
label_4f5ef0:
    // 0x4f5ef0: 0xc7ae009c  lwc1        $f14, 0x9C($sp)
    ctx->pc = 0x4f5ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x4f5ef4: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x4f5ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x4f5ef8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5efc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f5efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5f00: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4f5f00u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4f5f04: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x4f5f04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x4f5f08: 0xc14811e  jal         func_520478
    ctx->pc = 0x4F5F08u;
    SET_GPR_U32(ctx, 31, 0x4F5F10u);
    ctx->pc = 0x4F5F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F08u;
    // 0x4f5f0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x4F5F08u, 0x4F5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F10u;
label_4f5f10:
    // 0x4f5f10: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x4f5f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x4f5f14: 0xc14749e  jal         func_51D278
    ctx->pc = 0x4F5F14u;
    SET_GPR_U32(ctx, 31, 0x4F5F1Cu);
    ctx->pc = 0x4F5F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F14u;
    // 0x4f5f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x4F5F14u, 0x4F5F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F1Cu;
label_4f5f1c:
    // 0x4f5f1c: 0xc13c850  jal         func_4F2140
    ctx->pc = 0x4F5F1Cu;
    SET_GPR_U32(ctx, 31, 0x4F5F24u);
    ctx->pc = 0x4F5F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F1Cu;
    // 0x4f5f20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2140u, 0x4F5F1Cu, 0x4F5F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F24u;
label_4f5f24:
    // 0x4f5f24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F5F24u;
    {
        const bool branch_taken_0x4f5f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5F24u;
        // 0x4f5f28: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5f24) {
            ctx->pc = 0x4F5F3Cu;
            goto label_4f5f3c;
        }
    }
    ctx->pc = 0x4F5F2Cu;
    // 0x4f5f2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f5f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5f30: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x4f5f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4f5f34: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F5F34u;
    SET_GPR_U32(ctx, 31, 0x4F5F3Cu);
    ctx->pc = 0x4F5F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F34u;
    // 0x4f5f38: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F5F34u, 0x4F5F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F3Cu;
label_4f5f3c:
    // 0x4f5f3c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x4f5f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f5f40: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F5F40u;
    SET_GPR_U32(ctx, 31, 0x4F5F48u);
    ctx->pc = 0x4F5F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F40u;
    // 0x4f5f44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F5F40u, 0x4F5F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F48u;
label_4f5f48:
    // 0x4f5f48: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4F5F48u;
    SET_GPR_U32(ctx, 31, 0x4F5F50u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4F5F48u, 0x4F5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F50u;
label_4f5f50:
    // 0x4f5f50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f5f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5f54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f5f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5f58: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4F5F58u;
    SET_GPR_U32(ctx, 31, 0x4F5F60u);
    ctx->pc = 0x4F5F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5F58u;
    // 0x4f5f5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4F5F58u, 0x4F5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5F60u;
label_4f5f60:
    // 0x4f5f60: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4f5f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f5f64: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4f5f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f5f68: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x4f5f68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4f5f6c: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4f5f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f5f70: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x4f5f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4f5f74: 0x92c20015  lbu         $v0, 0x15($s6)
    ctx->pc = 0x4f5f74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f5f78: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4f5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4f5f7c: 0x92c40015  lbu         $a0, 0x15($s6)
    ctx->pc = 0x4f5f7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x4f5f80: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F5F80u;
    {
        const bool branch_taken_0x4f5f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F5F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5F80u;
        // 0x4f5f84: 0x28820007  slti        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5f80) {
            ctx->pc = 0x4F5FBCu;
            goto label_4f5fbc;
        }
    }
    ctx->pc = 0x4F5F88u;
    // 0x4f5f88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F5F88u;
    {
        const bool branch_taken_0x4f5f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5F88u;
        // 0x4f5f8c: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5f88) {
            ctx->pc = 0x4F5FA8u;
            goto label_4f5fa8;
        }
    }
    ctx->pc = 0x4F5F90u;
    // 0x4f5f90: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F5F90u;
    {
        const bool branch_taken_0x4f5f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f5f90) {
            ctx->pc = 0x4F5F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5F90u;
            // 0x4f5f94: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5FC0u;
            goto label_4f5fc0;
        }
    }
    ctx->pc = 0x4F5F98u;
    // 0x4f5f98: 0x4820009  bltzl       $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F5F98u;
    {
        const bool branch_taken_0x4f5f98 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x4f5f98) {
            ctx->pc = 0x4F5F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5F98u;
            // 0x4f5f9c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5FC0u;
            goto label_4f5fc0;
        }
    }
    ctx->pc = 0x4F5FA0u;
    // 0x4f5fa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F5FA0u;
    {
        const bool branch_taken_0x4f5fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5FA0u;
        // 0x4f5fa4: 0xae1e0008  sw          $fp, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5fa0) {
            ctx->pc = 0x4F5FC0u;
            goto label_4f5fc0;
        }
    }
    ctx->pc = 0x4F5FA8u;
label_4f5fa8:
    // 0x4f5fa8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f5fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f5fac: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F5FACu;
    {
        const bool branch_taken_0x4f5fac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f5fac) {
            ctx->pc = 0x4F5FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F5FACu;
            // 0x4f5fb0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F5FC0u;
            goto label_4f5fc0;
        }
    }
    ctx->pc = 0x4F5FB4u;
    // 0x4f5fb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F5FB4u;
    {
        const bool branch_taken_0x4f5fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5FB4u;
        // 0x4f5fb8: 0xae1e0008  sw          $fp, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5fb4) {
            ctx->pc = 0x4F5FC0u;
            goto label_4f5fc0;
        }
    }
    ctx->pc = 0x4F5FBCu;
label_4f5fbc:
    // 0x4f5fbc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4f5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_4f5fc0:
    // 0x4f5fc0: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x4f5fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x4f5fc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f5fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f5fc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f5fcc: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x4f5fccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x4f5fd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f5fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f5fd4: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x4f5fd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x4f5fd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f5fd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f5fdc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4f5fdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f5fe0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f5fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f5fe4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4F5FE4u;
    SET_GPR_U32(ctx, 31, 0x4F5FECu);
    ctx->pc = 0x4F5FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F5FE4u;
    // 0x4f5fe8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4F5FE4u, 0x4F5FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F5FECu;
label_4f5fec:
    // 0x4f5fec: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4f5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4f5ff0: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4f5ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f5ff4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f5ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f5ff8: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4f5ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x4f5ffc: 0x13c00012  beqz        $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F5FFCu;
    {
        const bool branch_taken_0x4f5ffc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F5FFCu;
        // 0x4f6000: 0xa2c00016  sb          $zero, 0x16($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f5ffc) {
            ctx->pc = 0x4F6048u;
            goto label_4f6048;
        }
    }
    ctx->pc = 0x4F6004u;
    // 0x4f6004: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F6004u;
    SET_GPR_U32(ctx, 31, 0x4F600Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F6004u, 0x4F600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F600Cu;
label_4f600c:
    // 0x4f600c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f600cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f6010: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f6010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f6014: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f6014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f6018: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f6018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f601c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f601cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f6020: 0xc7c101b4  lwc1        $f1, 0x1B4($fp)
    ctx->pc = 0x4f6020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6024: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4f6024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6028: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f6028u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f602c: 0x0  nop
    ctx->pc = 0x4f602cu;
    // NOP
    // 0x4f6030: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4F6030u;
    {
        const bool branch_taken_0x4f6030 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f6030) {
            ctx->pc = 0x4F6034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6030u;
            // 0x4f6034: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F604Cu;
            goto label_4f604c;
        }
    }
    ctx->pc = 0x4F6038u;
    // 0x4f6038: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F6038u;
    SET_GPR_U32(ctx, 31, 0x4F6040u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F6038u, 0x4F6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6040u;
label_4f6040:
    // 0x4f6040: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F6040u;
    {
        const bool branch_taken_0x4f6040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f6040) {
            ctx->pc = 0x4F604Cu;
            goto label_4f604c;
        }
    }
    ctx->pc = 0x4F6048u;
label_4f6048:
    // 0x4f6048: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4f6048u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f604c:
    // 0x4f604c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x4F604Cu;
    {
        const bool branch_taken_0x4f604c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F604Cu;
        // 0x4f6050: 0x8f909e74  lw          $s0, -0x618C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f604c) {
            ctx->pc = 0x4F607Cu;
            goto label_4f607c;
        }
    }
    ctx->pc = 0x4F6054u;
    // 0x4f6054: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F6054u;
    {
        const bool branch_taken_0x4f6054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6054u;
        // 0x4f6058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6054) {
            ctx->pc = 0x4F607Cu;
            goto label_4f607c;
        }
    }
    ctx->pc = 0x4F605Cu;
    // 0x4f605c: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x4f605cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4f6060: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F6060u;
    {
        const bool branch_taken_0x4f6060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f6060) {
            ctx->pc = 0x4F6064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6060u;
            // 0x4f6064: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6080u;
            goto label_4f6080;
        }
    }
    ctx->pc = 0x4F6068u;
    // 0x4f6068: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F6068u;
    SET_GPR_U32(ctx, 31, 0x4F6070u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F6068u, 0x4F6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6070u;
label_4f6070:
    // 0x4f6070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f6070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6074: 0xc18ccca  jal         func_633328
    ctx->pc = 0x4F6074u;
    SET_GPR_U32(ctx, 31, 0x4F607Cu);
    ctx->pc = 0x4F6078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6074u;
    // 0x4f6078: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633328u, 0x4F6074u, 0x4F607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F607Cu;
label_4f607c:
    // 0x4f607c: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x4f607cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_4f6080:
    // 0x4f6080: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x4f6080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4f6084: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x4f6084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4f6088: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x4f6088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4f608c: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x4f608cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4f6090: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x4f6090u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4f6094: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x4f6094u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4f6098: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x4f6098u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f609c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x4f609cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f60a0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x4f60a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f60a4: 0xc7b70168  lwc1        $f23, 0x168($sp)
    ctx->pc = 0x4f60a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f60a8: 0xc7b60160  lwc1        $f22, 0x160($sp)
    ctx->pc = 0x4f60a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f60ac: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x4f60acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f60b0: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x4f60b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f60b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F60B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F60B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F60B4u;
        // 0x4f60b8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F60B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F60BCu;
    // 0x4f60bc: 0x0  nop
    ctx->pc = 0x4f60bcu;
    // NOP
}

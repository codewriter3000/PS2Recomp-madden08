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

// Function: FUN_00430008
// Address: 0x430008 - 0x4302a8
void FUN_00430008_0x430008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430008_0x430008");
#endif

    switch (ctx->pc) {
        case 0x430054u: goto label_430054;
        case 0x430078u: goto label_430078;
        case 0x430088u: goto label_430088;
        case 0x430090u: goto label_430090;
        case 0x430098u: goto label_430098;
        case 0x4300a0u: goto label_4300a0;
        case 0x4300c8u: goto label_4300c8;
        case 0x4300d0u: goto label_4300d0;
        case 0x4300dcu: goto label_4300dc;
        case 0x4300e8u: goto label_4300e8;
        case 0x4300fcu: goto label_4300fc;
        case 0x430110u: goto label_430110;
        case 0x430118u: goto label_430118;
        case 0x430120u: goto label_430120;
        case 0x430138u: goto label_430138;
        case 0x43017cu: goto label_43017c;
        case 0x4301a8u: goto label_4301a8;
        case 0x4301c0u: goto label_4301c0;
        case 0x4301ccu: goto label_4301cc;
        case 0x4301d8u: goto label_4301d8;
        case 0x4301ecu: goto label_4301ec;
        case 0x4301f4u: goto label_4301f4;
        case 0x430200u: goto label_430200;
        case 0x430210u: goto label_430210;
        case 0x430230u: goto label_430230;
        case 0x430238u: goto label_430238;
        case 0x430240u: goto label_430240;
        case 0x430254u: goto label_430254;
        case 0x430268u: goto label_430268;
        case 0x430278u: goto label_430278;
        default: break;
    }

    ctx->pc = 0x430008u;

    // 0x430008: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x430008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x43000c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43000cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x430010: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x430010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x430014: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x430014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x430018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x430018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43001c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x43001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x430020: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x430020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430024: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x430024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x430028: 0x24523d70  addiu       $s2, $v0, 0x3D70
    ctx->pc = 0x430028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x43002c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x43002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x430030: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x430030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x430034: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x430034u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x430038: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x430038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x43003c: 0x92430065  lbu         $v1, 0x65($s2)
    ctx->pc = 0x43003cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DD5u));
    // 0x430040: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x430040u;
    {
        const bool branch_taken_0x430040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x430044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430040u;
        // 0x430044: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430040) {
            ctx->pc = 0x43005Cu;
            goto label_43005c;
        }
    }
    ctx->pc = 0x430048u;
    // 0x430048: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x430048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43004c: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x43004Cu;
    SET_GPR_U32(ctx, 31, 0x430054u);
    ctx->pc = 0x430050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43004Cu;
    // 0x430050: 0x24840628  addiu       $a0, $a0, 0x628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x43004Cu, 0x430054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430054u;
label_430054:
    // 0x430054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x430054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430058: 0xa2420065  sb          $v0, 0x65($s2)
    ctx->pc = 0x430058u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 2));
label_43005c:
    // 0x43005c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43005cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x430060: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x430060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x430064: 0x24c6e320  addiu       $a2, $a2, -0x1CE0
    ctx->pc = 0x430064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959904));
    // 0x430068: 0x24a5e318  addiu       $a1, $a1, -0x1CE8
    ctx->pc = 0x430068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959896));
    // 0x43006c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x43006cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x430070: 0xc105c9e  jal         func_417278
    ctx->pc = 0x430070u;
    SET_GPR_U32(ctx, 31, 0x430078u);
    ctx->pc = 0x430074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430070u;
    // 0x430074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x430070u, 0x430078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430078u;
label_430078:
    // 0x430078: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x43007c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x43007cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x430080: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430080u;
    SET_GPR_U32(ctx, 31, 0x430088u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430080u, 0x430088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430088u;
label_430088:
    // 0x430088: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x430088u;
    SET_GPR_U32(ctx, 31, 0x430090u);
    ctx->pc = 0x43008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430088u;
    // 0x43008c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x430088u, 0x430090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430090u;
label_430090:
    // 0x430090: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x430090u;
    SET_GPR_U32(ctx, 31, 0x430098u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x430090u, 0x430098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430098u;
label_430098:
    // 0x430098: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x430098u;
    SET_GPR_U32(ctx, 31, 0x4300A0u);
    ctx->pc = 0x43009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430098u;
    // 0x43009c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x430098u, 0x4300A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300A0u;
label_4300a0:
    // 0x4300a0: 0xc6400040  lwc1        $f0, 0x40($s2)
    ctx->pc = 0x4300a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4300a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x4300a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4300a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4300a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4300ac: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4300acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4300b0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4300b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4300b4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4300b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4300b8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4300b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4300bc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4300bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4300c0: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4300C0u;
    SET_GPR_U32(ctx, 31, 0x4300C8u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4300C0u, 0x4300C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300C8u;
label_4300c8:
    // 0x4300c8: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x4300C8u;
    SET_GPR_U32(ctx, 31, 0x4300D0u);
    ctx->pc = 0x4300CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300C8u;
    // 0x4300cc: 0xc64c0044  lwc1        $f12, 0x44($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x4300C8u, 0x4300D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300D0u;
label_4300d0:
    // 0x4300d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4300d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4300d4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4300D4u;
    SET_GPR_U32(ctx, 31, 0x4300DCu);
    ctx->pc = 0x4300D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300D4u;
    // 0x4300d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4300D4u, 0x4300DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300DCu;
label_4300dc:
    // 0x4300dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4300dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4300e0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4300E0u;
    SET_GPR_U32(ctx, 31, 0x4300E8u);
    ctx->pc = 0x4300E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300E0u;
    // 0x4300e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4300E0u, 0x4300E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300E8u;
label_4300e8:
    // 0x4300e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4300e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4300ec: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4300ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4300f0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x4300f0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x4300f4: 0xc163214  jal         func_58C850
    ctx->pc = 0x4300F4u;
    SET_GPR_U32(ctx, 31, 0x4300FCu);
    ctx->pc = 0x4300F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300F4u;
    // 0x4300f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x4300F4u, 0x4300FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300FCu;
label_4300fc:
    // 0x4300fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4300fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x430100: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x430100u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x430104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430108: 0xc163214  jal         func_58C850
    ctx->pc = 0x430108u;
    SET_GPR_U32(ctx, 31, 0x430110u);
    ctx->pc = 0x43010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430108u;
    // 0x43010c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x430108u, 0x430110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430110u;
label_430110:
    // 0x430110: 0xc163352  jal         func_58CD48
    ctx->pc = 0x430110u;
    SET_GPR_U32(ctx, 31, 0x430118u);
    ctx->pc = 0x430114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430110u;
    // 0x430114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x430110u, 0x430118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430118u;
label_430118:
    // 0x430118: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x430118u;
    {
        const bool branch_taken_0x430118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430118u;
        // 0x43011c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430118) {
            ctx->pc = 0x430124u;
            goto label_430124;
        }
    }
    ctx->pc = 0x430120u;
label_430120:
    // 0x430120: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x430120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_430124:
    // 0x430124: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x430124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x430128: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x430128u;
    {
        const bool branch_taken_0x430128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430128u;
        // 0x43012c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430128) {
            ctx->pc = 0x430148u;
            goto label_430148;
        }
    }
    ctx->pc = 0x430130u;
    // 0x430130: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430130u;
    SET_GPR_U32(ctx, 31, 0x430138u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430130u, 0x430138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430138u;
label_430138:
    // 0x430138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43013c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x43013cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x430140: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x430140u;
    {
        const bool branch_taken_0x430140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430140) {
            ctx->pc = 0x430144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430140u;
            // 0x430144: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x430120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430120;
        }
    }
    ctx->pc = 0x430148u;
label_430148:
    // 0x430148: 0x26823d70  addiu       $v0, $s4, 0x3D70
    ctx->pc = 0x430148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 15728));
    // 0x43014c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x43014cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x430150: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x430150u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x430154: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x430154u;
    {
        const bool branch_taken_0x430154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x430158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430154u;
        // 0x430158: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430154) {
            ctx->pc = 0x430184u;
            goto label_430184;
        }
    }
    ctx->pc = 0x43015Cu;
    // 0x43015c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x43015cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430160: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x430160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x430164: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x430164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43016c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43016cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430170: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x430170u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x430174: 0xc105b96  jal         func_416E58
    ctx->pc = 0x430174u;
    SET_GPR_U32(ctx, 31, 0x43017Cu);
    ctx->pc = 0x430178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430174u;
    // 0x430178: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x430174u, 0x43017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43017Cu;
label_43017c:
    // 0x43017c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x43017Cu;
    {
        const bool branch_taken_0x43017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43017Cu;
        // 0x430180: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43017c) {
            ctx->pc = 0x4301ACu;
            goto label_4301ac;
        }
    }
    ctx->pc = 0x430184u;
label_430184:
    // 0x430184: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430188: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x430188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x43018c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x43018cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430194: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x430194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x430198: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x430198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x43019c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43019cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4301a0: 0xc105b96  jal         func_416E58
    ctx->pc = 0x4301A0u;
    SET_GPR_U32(ctx, 31, 0x4301A8u);
    ctx->pc = 0x4301A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301A0u;
    // 0x4301a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x4301A0u, 0x4301A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301A8u;
label_4301a8:
    // 0x4301a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4301a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4301ac:
    // 0x4301ac: 0x26903d70  addiu       $s0, $s4, 0x3D70
    ctx->pc = 0x4301acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 15728));
    // 0x4301b0: 0xa6220b9a  sh          $v0, 0xB9A($s1)
    ctx->pc = 0x4301b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x4301b4: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x4301b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x4301b8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4301B8u;
    SET_GPR_U32(ctx, 31, 0x4301C0u);
    ctx->pc = 0x4301BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301B8u;
    // 0x4301bc: 0xa6220b9e  sh          $v0, 0xB9E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4301B8u, 0x4301C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301C0u;
label_4301c0:
    // 0x4301c0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4301c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4301c4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4301C4u;
    SET_GPR_U32(ctx, 31, 0x4301CCu);
    ctx->pc = 0x4301C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301C4u;
    // 0x4301c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4301C4u, 0x4301CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301CCu;
label_4301cc:
    // 0x4301cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4301ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4301d0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4301D0u;
    SET_GPR_U32(ctx, 31, 0x4301D8u);
    ctx->pc = 0x4301D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301D0u;
    // 0x4301d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4301D0u, 0x4301D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301D8u;
label_4301d8:
    // 0x4301d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4301d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4301dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4301DCu;
    {
        const bool branch_taken_0x4301dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4301dc) {
            ctx->pc = 0x4301ECu;
            goto label_4301ec;
        }
    }
    ctx->pc = 0x4301E4u;
    // 0x4301e4: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4301E4u;
    SET_GPR_U32(ctx, 31, 0x4301ECu);
    ctx->pc = 0x4301E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301E4u;
    // 0x4301e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4301E4u, 0x4301ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301ECu;
label_4301ec:
    // 0x4301ec: 0xc14b026  jal         func_52C098
    ctx->pc = 0x4301ECu;
    SET_GPR_U32(ctx, 31, 0x4301F4u);
    ctx->pc = 0x4301F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301ECu;
    // 0x4301f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x4301ECu, 0x4301F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301F4u;
label_4301f4:
    // 0x4301f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4301f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4301f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4301F8u;
    SET_GPR_U32(ctx, 31, 0x430200u);
    ctx->pc = 0x4301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301F8u;
    // 0x4301fc: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4301F8u, 0x430200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430200u;
label_430200:
    // 0x430200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430204: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x430204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430208: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x430208u;
    SET_GPR_U32(ctx, 31, 0x430210u);
    ctx->pc = 0x43020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430208u;
    // 0x43020c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x430208u, 0x430210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430210u;
label_430210:
    // 0x430210: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x430210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x430214: 0xae803d70  sw          $zero, 0x3D70($s4)
    ctx->pc = 0x430214u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 15728), GPR_U32(ctx, 0));
    // 0x430218: 0xa2000062  sb          $zero, 0x62($s0)
    ctx->pc = 0x430218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x43021c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x43021cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x430220: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x430220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x430224: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x430224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x430228: 0xc10be28  jal         func_42F8A0
    ctx->pc = 0x430228u;
    SET_GPR_U32(ctx, 31, 0x430230u);
    ctx->pc = 0x43022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430228u;
    // 0x43022c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F8A0u, 0x430228u, 0x430230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430230u;
label_430230:
    // 0x430230: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x430230u;
    SET_GPR_U32(ctx, 31, 0x430238u);
    ctx->pc = 0x430234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430230u;
    // 0x430234: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x430230u, 0x430238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430238u;
label_430238:
    // 0x430238: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430238u;
    SET_GPR_U32(ctx, 31, 0x430240u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430238u, 0x430240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430240u;
label_430240:
    // 0x430240: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x430240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x430244: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x430244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x430248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43024c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x43024Cu;
    SET_GPR_U32(ctx, 31, 0x430254u);
    ctx->pc = 0x430250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43024Cu;
    // 0x430250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x43024Cu, 0x430254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430254u;
label_430254:
    // 0x430254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430258: 0x12130007  beq         $s0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x430258u;
    {
        const bool branch_taken_0x430258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x43025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430258u;
        // 0x43025c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430258) {
            ctx->pc = 0x430278u;
            goto label_430278;
        }
    }
    ctx->pc = 0x430260u;
    // 0x430260: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430260u;
    SET_GPR_U32(ctx, 31, 0x430268u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430260u, 0x430268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430268u;
label_430268:
    // 0x430268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x430268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43026c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43026cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430270: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x430270u;
    SET_GPR_U32(ctx, 31, 0x430278u);
    ctx->pc = 0x430274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430270u;
    // 0x430274: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x430270u, 0x430278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430278u;
label_430278:
    // 0x430278: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x430278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x43027c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x43027Cu;
    {
        const bool branch_taken_0x43027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x430280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43027Cu;
        // 0x430280: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43027c) {
            ctx->pc = 0x430238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430238;
        }
    }
    ctx->pc = 0x430284u;
    // 0x430284: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x430284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x430288: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x430288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43028c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x43028cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x430290: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x430290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x430294: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x430294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430298: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x430298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x43029c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x43029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4302a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4302A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4302A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4302A0u;
        // 0x4302a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4302A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4302A8u;
}

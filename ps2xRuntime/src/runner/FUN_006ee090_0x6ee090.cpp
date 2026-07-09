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

// Function: FUN_006ee090
// Address: 0x6ee090 - 0x6ee298
void FUN_006ee090_0x6ee090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ee090_0x6ee090");
#endif

    switch (ctx->pc) {
        case 0x6ee0ecu: goto label_6ee0ec;
        case 0x6ee114u: goto label_6ee114;
        case 0x6ee128u: goto label_6ee128;
        case 0x6ee134u: goto label_6ee134;
        case 0x6ee140u: goto label_6ee140;
        case 0x6ee160u: goto label_6ee160;
        case 0x6ee168u: goto label_6ee168;
        case 0x6ee180u: goto label_6ee180;
        case 0x6ee1b0u: goto label_6ee1b0;
        case 0x6ee1d0u: goto label_6ee1d0;
        case 0x6ee1d8u: goto label_6ee1d8;
        case 0x6ee1f0u: goto label_6ee1f0;
        case 0x6ee228u: goto label_6ee228;
        case 0x6ee230u: goto label_6ee230;
        case 0x6ee23cu: goto label_6ee23c;
        case 0x6ee244u: goto label_6ee244;
        case 0x6ee24cu: goto label_6ee24c;
        case 0x6ee264u: goto label_6ee264;
        default: break;
    }

    ctx->pc = 0x6ee090u;

    // 0x6ee090: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6ee090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6ee094: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6ee094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6ee098: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6ee098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6ee09c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6ee09cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6ee0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6ee0a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ee0a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0a8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6ee0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6ee0ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6ee0acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0b0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6ee0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6ee0b4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6ee0b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0b8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6ee0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6ee0bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6ee0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6ee0c0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6ee0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6ee0c4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6ee0c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0c8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6ee0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6ee0cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ee0ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0d0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6ee0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6ee0d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6ee0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ee0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ee0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ee0dc: 0x34a52044  ori         $a1, $a1, 0x2044
    ctx->pc = 0x6ee0dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8260);
    // 0x6ee0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0e4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6EE0E4u;
    SET_GPR_U32(ctx, 31, 0x6EE0ECu);
    ctx->pc = 0x6EE0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE0E4u;
    // 0x6ee0e8: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6EE0E4u, 0x6EE0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE0ECu;
label_6ee0ec:
    // 0x6ee0ec: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x6ee0ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6ee0f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee0f4: 0x26105800  addiu       $s0, $s0, 0x5800
    ctx->pc = 0x6ee0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22528));
    // 0x6ee0f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ee0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ee0fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ee100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee104: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6ee104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6ee108: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x6ee108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x6ee10c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EE10Cu;
    SET_GPR_U32(ctx, 31, 0x6EE114u);
    ctx->pc = 0x6EE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE10Cu;
    // 0x6ee110: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EE10Cu, 0x6EE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE114u;
label_6ee114:
    // 0x6ee114: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ee114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee118: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6ee118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee11c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ee11cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee120: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6EE120u;
    SET_GPR_U32(ctx, 31, 0x6EE128u);
    ctx->pc = 0x6EE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE120u;
    // 0x6ee124: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6EE120u, 0x6EE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE128u;
label_6ee128:
    // 0x6ee128: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ee128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ee12c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6EE12Cu;
    SET_GPR_U32(ctx, 31, 0x6EE134u);
    ctx->pc = 0x6EE130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE12Cu;
    // 0x6ee130: 0xae031590  sw          $v1, 0x1590($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5520), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6EE12Cu, 0x6EE134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE134u;
label_6ee134:
    // 0x6ee134: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ee134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee138: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE138u;
    SET_GPR_U32(ctx, 31, 0x6EE140u);
    ctx->pc = 0x6EE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE138u;
    // 0x6ee13c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE138u, 0x6EE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE140u;
label_6ee140:
    // 0x6ee140: 0x8e05158c  lw          $a1, 0x158C($s0)
    ctx->pc = 0x6ee140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ee144: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ee144u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee148: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ee148u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee14c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ee14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee150: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6ee150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee154: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ee154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee158: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6EE158u;
    SET_GPR_U32(ctx, 31, 0x6EE160u);
    ctx->pc = 0x6EE15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE158u;
    // 0x6ee15c: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6EE158u, 0x6EE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE160u;
label_6ee160:
    // 0x6ee160: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EE160u;
    SET_GPR_U32(ctx, 31, 0x6EE168u);
    ctx->pc = 0x6EE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE160u;
    // 0x6ee164: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EE160u, 0x6EE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE168u;
label_6ee168:
    // 0x6ee168: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ee168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ee16c: 0x261017e4  addiu       $s0, $s0, 0x17E4
    ctx->pc = 0x6ee16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6116));
    // 0x6ee170: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ee170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ee174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee178: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x6ee178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6ee17c: 0x0  nop
    ctx->pc = 0x6ee17cu;
    // NOP
label_6ee180:
    // 0x6ee180: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6ee180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ee184: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6ee184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ee188: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x6ee188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ee18c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ee18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ee190: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x6ee190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ee194: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x6ee194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6ee198: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6ee198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ee19c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6EE19Cu;
    {
        const bool branch_taken_0x6ee19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE19Cu;
        // 0x6ee1a0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee19c) {
            ctx->pc = 0x6EE180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee180;
        }
    }
    ctx->pc = 0x6EE1A4u;
    // 0x6ee1a4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6ee1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ee1a8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE1A8u;
    SET_GPR_U32(ctx, 31, 0x6EE1B0u);
    ctx->pc = 0x6EE1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE1A8u;
    // 0x6ee1ac: 0x27d05800  addiu       $s0, $fp, 0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 22528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE1A8u, 0x6EE1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE1B0u;
label_6ee1b0:
    // 0x6ee1b0: 0x8e05158c  lw          $a1, 0x158C($s0)
    ctx->pc = 0x6ee1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ee1b4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ee1b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee1b8: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x6ee1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ee1bc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6ee1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee1c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ee1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee1c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ee1c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee1c8: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6EE1C8u;
    SET_GPR_U32(ctx, 31, 0x6EE1D0u);
    ctx->pc = 0x6EE1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE1C8u;
    // 0x6ee1cc: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6EE1C8u, 0x6EE1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE1D0u;
label_6ee1d0:
    // 0x6ee1d0: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EE1D0u;
    SET_GPR_U32(ctx, 31, 0x6EE1D8u);
    ctx->pc = 0x6EE1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE1D0u;
    // 0x6ee1d4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EE1D0u, 0x6EE1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE1D8u;
label_6ee1d8:
    // 0x6ee1d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ee1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ee1dc: 0x2610183c  addiu       $s0, $s0, 0x183C
    ctx->pc = 0x6ee1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6204));
    // 0x6ee1e0: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ee1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ee1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee1e8: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x6ee1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6ee1ec: 0x0  nop
    ctx->pc = 0x6ee1ecu;
    // NOP
label_6ee1f0:
    // 0x6ee1f0: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6ee1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ee1f4: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6ee1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ee1f8: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x6ee1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ee1fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ee1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ee200: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x6ee200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ee204: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x6ee204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6ee208: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6ee208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ee20c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6EE20Cu;
    {
        const bool branch_taken_0x6ee20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE20Cu;
        // 0x6ee210: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee20c) {
            ctx->pc = 0x6EE1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee1f0;
        }
    }
    ctx->pc = 0x6EE214u;
    // 0x6ee214: 0x27d05800  addiu       $s0, $fp, 0x5800
    ctx->pc = 0x6ee214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 22528));
    // 0x6ee218: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ee218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee21c: 0x8e051558  lw          $a1, 0x1558($s0)
    ctx->pc = 0x6ee21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5464)));
    // 0x6ee220: 0xc1bce5a  jal         func_6F3968
    ctx->pc = 0x6EE220u;
    SET_GPR_U32(ctx, 31, 0x6EE228u);
    ctx->pc = 0x6EE224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE220u;
    // 0x6ee224: 0x26061570  addiu       $a2, $s0, 0x1570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3968u, 0x6EE220u, 0x6EE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE228u;
label_6ee228:
    // 0x6ee228: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE228u;
    SET_GPR_U32(ctx, 31, 0x6EE230u);
    ctx->pc = 0x6EE22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE228u;
    // 0x6ee22c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE228u, 0x6EE230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE230u;
label_6ee230:
    // 0x6ee230: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6ee230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee234: 0xc1bb7c6  jal         func_6EDF18
    ctx->pc = 0x6EE234u;
    SET_GPR_U32(ctx, 31, 0x6EE23Cu);
    ctx->pc = 0x6EE238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE234u;
    // 0x6ee238: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF18u, 0x6EE234u, 0x6EE23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE23Cu;
label_6ee23c:
    // 0x6ee23c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EE23Cu;
    SET_GPR_U32(ctx, 31, 0x6EE244u);
    ctx->pc = 0x6EE240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE23Cu;
    // 0x6ee240: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EE23Cu, 0x6EE244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE244u;
label_6ee244:
    // 0x6ee244: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE244u;
    SET_GPR_U32(ctx, 31, 0x6EE24Cu);
    ctx->pc = 0x6EE248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE244u;
    // 0x6ee248: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE244u, 0x6EE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE24Cu;
label_6ee24c:
    // 0x6ee24c: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE24Cu;
    {
        const bool branch_taken_0x6ee24c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ee24c) {
            ctx->pc = 0x6EE25Cu;
            goto label_6ee25c;
        }
    }
    ctx->pc = 0x6EE254u;
    // 0x6ee254: 0x8e021558  lw          $v0, 0x1558($s0)
    ctx->pc = 0x6ee254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5464)));
    // 0x6ee258: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x6ee258u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_6ee25c:
    // 0x6ee25c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6EE25Cu;
    SET_GPR_U32(ctx, 31, 0x6EE264u);
    ctx->pc = 0x6EE260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE25Cu;
    // 0x6ee260: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6EE25Cu, 0x6EE264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE264u;
label_6ee264:
    // 0x6ee264: 0x8e021554  lw          $v0, 0x1554($s0)
    ctx->pc = 0x6ee264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x6ee268: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6ee268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ee26c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6ee26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ee270: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6ee270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ee274: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6ee274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ee278: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6ee278u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ee27c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6ee27cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ee280: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6ee280u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ee284: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6ee284u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ee288: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6ee288u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ee28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ee28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ee290: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE290u;
        // 0x6ee294: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE298u;
}

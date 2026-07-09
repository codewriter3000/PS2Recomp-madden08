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

// Function: sub_005BAF68
// Address: 0x5baf68 - 0x5bb120
void sub_005BAF68_0x5baf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BAF68_0x5baf68");
#endif

    switch (ctx->pc) {
        case 0x5baf9cu: goto label_5baf9c;
        case 0x5bafb4u: goto label_5bafb4;
        case 0x5bafb8u: goto label_5bafb8;
        case 0x5bafc0u: goto label_5bafc0;
        case 0x5baffcu: goto label_5baffc;
        case 0x5bb00cu: goto label_5bb00c;
        case 0x5bb038u: goto label_5bb038;
        case 0x5bb048u: goto label_5bb048;
        case 0x5bb088u: goto label_5bb088;
        case 0x5bb098u: goto label_5bb098;
        case 0x5bb0f0u: goto label_5bb0f0;
        default: break;
    }

    ctx->pc = 0x5baf68u;

    // 0x5baf68: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5baf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5baf6c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x5baf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5baf70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5baf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5baf74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5baf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baf78: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5baf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5baf7c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x5baf7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5baf80: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5baf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5baf84: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x5baf84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baf88: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5baf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5baf8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5baf8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baf90: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5baf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5baf94: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BAF94u;
    SET_GPR_U32(ctx, 31, 0x5BAF9Cu);
    ctx->pc = 0x5BAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAF94u;
    // 0x5baf98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BAF94u, 0x5BAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAF9Cu;
label_5baf9c:
    // 0x5baf9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5baf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bafa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5bafa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bafa4: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x5bafa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5bafa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bafa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bafac: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BAFACu;
    SET_GPR_U32(ctx, 31, 0x5BAFB4u);
    ctx->pc = 0x5BAFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAFACu;
    // 0x5bafb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BAFACu, 0x5BAFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAFB4u;
label_5bafb4:
    // 0x5bafb4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x5bafb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5bafb8:
    // 0x5bafb8: 0xc16eb2a  jal         func_5BACA8
    ctx->pc = 0x5BAFB8u;
    SET_GPR_U32(ctx, 31, 0x5BAFC0u);
    ctx->pc = 0x5BAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAFB8u;
    // 0x5bafbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BACA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BACA8u, 0x5BAFB8u, 0x5BAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAFC0u;
label_5bafc0:
    // 0x5bafc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5bafc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5bafc4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x5bafc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5bafc8: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x5bafc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5bafcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5BAFCCu;
    {
        const bool branch_taken_0x5bafcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAFCCu;
        // 0x5bafd0: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bafcc) {
            ctx->pc = 0x5BAFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bafb8;
        }
    }
    ctx->pc = 0x5BAFD4u;
    // 0x5bafd4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5bafd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5bafd8: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x5bafd8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x5bafdc: 0x2484e3b0  addiu       $a0, $a0, -0x1C50
    ctx->pc = 0x5bafdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960048));
    // 0x5bafe0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5bafe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bafe4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5bafe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bafe8: 0x254aaed8  addiu       $t2, $t2, -0x5128
    ctx->pc = 0x5bafe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946520));
    // 0x5bafec: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5bafecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5baff0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5baff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baff4: 0xc1c3f44  jal         func_70FD10
    ctx->pc = 0x5BAFF4u;
    SET_GPR_U32(ctx, 31, 0x5BAFFCu);
    ctx->pc = 0x5BAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAFF4u;
    // 0x5baff8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FD10u, 0x5BAFF4u, 0x5BAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAFFCu;
label_5baffc:
    // 0x5baffc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5BAFFCu;
    {
        const bool branch_taken_0x5baffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAFFCu;
        // 0x5bb000: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baffc) {
            ctx->pc = 0x5BB100u;
            goto label_5bb100;
        }
    }
    ctx->pc = 0x5BB004u;
    // 0x5bb004: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5BB004u;
    SET_GPR_U32(ctx, 31, 0x5BB00Cu);
    ctx->pc = 0x5BB008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB004u;
    // 0x5bb008: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5BB004u, 0x5BB00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB00Cu;
label_5bb00c:
    // 0x5bb00c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5bb00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb010: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5bb010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5bb014: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5bb014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5bb018: 0x2471e3c0  addiu       $s1, $v1, -0x1C40
    ctx->pc = 0x5bb018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960064));
    // 0x5bb01c: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x5bb01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5bb020: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x5bb020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb024: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5bb024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bb028: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x5bb028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5bb02c: 0xac62e3c0  sw          $v0, -0x1C40($v1)
    ctx->pc = 0x5bb02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960064), GPR_U32(ctx, 2));
    // 0x5bb030: 0xc16eb62  jal         func_5BAD88
    ctx->pc = 0x5BB030u;
    SET_GPR_U32(ctx, 31, 0x5BB038u);
    ctx->pc = 0x5BB034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB030u;
    // 0x5bb034: 0x84a40002  lh          $a0, 0x2($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BAD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAD88u, 0x5BB030u, 0x5BB038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB038u;
label_5bb038:
    // 0x5bb038: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x5bb038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x5bb03c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5bb03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bb040: 0xc16eb90  jal         func_5BAE40
    ctx->pc = 0x5BB040u;
    SET_GPR_U32(ctx, 31, 0x5BB048u);
    ctx->pc = 0x5BB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB040u;
    // 0x5bb044: 0x84440004  lh          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BAE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAE40u, 0x5BB040u, 0x5BB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB048u;
label_5bb048:
    // 0x5bb048: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x5bb048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x5bb04c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5bb04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bb050: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x5bb050u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x5bb054: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5BB054u;
    {
        const bool branch_taken_0x5bb054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB054u;
        // 0x5bb058: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb054) {
            ctx->pc = 0x5BB0F8u;
            goto label_5bb0f8;
        }
    }
    ctx->pc = 0x5BB05Cu;
    // 0x5bb05c: 0x24467038  addiu       $a2, $v0, 0x7038
    ctx->pc = 0x5bb05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 28728));
    // 0x5bb060: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x5bb060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5bb064: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x5bb064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5bb068: 0xaba30063  swl         $v1, 0x63($sp)
    ctx->pc = 0x5bb068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5bb06c: 0xbba30060  swr         $v1, 0x60($sp)
    ctx->pc = 0x5bb06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5bb070: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5bb070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bb074: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x5bb074u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb078: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB078u;
    {
        const bool branch_taken_0x5bb078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb078) {
            ctx->pc = 0x5BB090u;
            goto label_5bb090;
        }
    }
    ctx->pc = 0x5BB080u;
    // 0x5bb080: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BB080u;
    SET_GPR_U32(ctx, 31, 0x5BB088u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BB080u, 0x5BB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB088u;
label_5bb088:
    // 0x5bb088: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB088u;
    {
        const bool branch_taken_0x5bb088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB088u;
        // 0x5bb08c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb088) {
            ctx->pc = 0x5BB09Cu;
            goto label_5bb09c;
        }
    }
    ctx->pc = 0x5BB090u;
label_5bb090:
    // 0x5bb090: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BB090u;
    SET_GPR_U32(ctx, 31, 0x5BB098u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BB090u, 0x5BB098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB098u;
label_5bb098:
    // 0x5bb098: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5bb098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5bb09c:
    // 0x5bb09c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5bb09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5bb0a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5bb0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb0a4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5bb0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5bb0a8: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x5bb0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x5bb0ac: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5bb0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb0b0: 0x2666e3c0  addiu       $a2, $s3, -0x1C40
    ctx->pc = 0x5bb0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
    // 0x5bb0b4: 0x84a20006  lh          $v0, 0x6($a1)
    ctx->pc = 0x5bb0b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x5bb0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bb0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb0bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5bb0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5bb0c0: 0x102280b  movn        $a1, $t0, $v0
    ctx->pc = 0x5bb0c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 8));
    // 0x5bb0c4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x5bb0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5bb0c8: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x5bb0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x5bb0cc: 0x90430060  lbu         $v1, 0x60($v0)
    ctx->pc = 0x5bb0ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x5bb0d0: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x5BB0D0u;
    {
        const bool branch_taken_0x5bb0d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB0D0u;
        // 0x5bb0d4: 0xacc3000c  sw          $v1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb0d0) {
            ctx->pc = 0x5BB100u;
            goto label_5bb100;
        }
    }
    ctx->pc = 0x5BB0D8u;
    // 0x5bb0d8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5bb0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5bb0dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5bb0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bb0e0: 0x47200a  movz        $a0, $v0, $a3
    ctx->pc = 0x5bb0e0u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x5bb0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bb0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb0e8: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5BB0E8u;
    SET_GPR_U32(ctx, 31, 0x5BB0F0u);
    ctx->pc = 0x5BB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB0E8u;
    // 0x5bb0ec: 0x882004  sllv        $a0, $t0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5BB0E8u, 0x5BB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB0F0u;
label_5bb0f0:
    // 0x5bb0f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB0F0u;
    {
        const bool branch_taken_0x5bb0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB0F0u;
        // 0x5bb0f4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb0f0) {
            ctx->pc = 0x5BB104u;
            goto label_5bb104;
        }
    }
    ctx->pc = 0x5BB0F8u;
label_5bb0f8:
    // 0x5bb0f8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x5bb0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5bb0fc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5bb0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5bb100:
    // 0x5bb100: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5bb100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5bb104:
    // 0x5bb104: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5bb104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5bb108: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5bb108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5bb10c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5bb10cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5bb110: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5bb110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bb114: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB114u;
        // 0x5bb118: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB11Cu;
    // 0x5bb11c: 0x0  nop
    ctx->pc = 0x5bb11cu;
    // NOP
}

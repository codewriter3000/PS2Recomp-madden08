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

// Function: FUN_00723108
// Address: 0x723108 - 0x723320
void FUN_00723108_0x723108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00723108_0x723108");
#endif

    switch (ctx->pc) {
        case 0x72313cu: goto label_72313c;
        case 0x723154u: goto label_723154;
        case 0x723174u: goto label_723174;
        case 0x7231b8u: goto label_7231b8;
        case 0x7231d0u: goto label_7231d0;
        case 0x7231d8u: goto label_7231d8;
        case 0x723238u: goto label_723238;
        case 0x723250u: goto label_723250;
        case 0x723258u: goto label_723258;
        case 0x7232b8u: goto label_7232b8;
        case 0x7232d0u: goto label_7232d0;
        default: break;
    }

    ctx->pc = 0x723108u;

    // 0x723108: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x723108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72310c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x72310cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x723110: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x723110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x723114: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x723114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x723118: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x723118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x72311c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x72311cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x723120: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x723120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x723124: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x723124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x723128: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x723128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x72312c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x72312cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x723130: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x723130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x723134: 0xc147480  jal         func_51D200
    ctx->pc = 0x723134u;
    SET_GPR_U32(ctx, 31, 0x72313Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x723134u, 0x72313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72313Cu;
label_72313c:
    // 0x72313c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72313Cu;
    {
        const bool branch_taken_0x72313c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72313c) {
            ctx->pc = 0x72314Cu;
            goto label_72314c;
        }
    }
    ctx->pc = 0x723144u;
    // 0x723144: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x723144u;
    {
        const bool branch_taken_0x723144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723144u;
        // 0x723148: 0xc44001b4  lwc1        $f0, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x723144) {
            ctx->pc = 0x72316Cu;
            goto label_72316c;
        }
    }
    ctx->pc = 0x72314Cu;
label_72314c:
    // 0x72314c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72314Cu;
    SET_GPR_U32(ctx, 31, 0x723154u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72314Cu, 0x723154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723154u;
label_723154:
    // 0x723154: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x723154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x723158: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x723158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72315c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x723160: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x723160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x723164: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x723164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x723168: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x723168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_72316c:
    // 0x72316c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72316Cu;
    SET_GPR_U32(ctx, 31, 0x723174u);
    ctx->pc = 0x723170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72316Cu;
    // 0x723170: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72316Cu, 0x723174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723174u;
label_723174:
    // 0x723174: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x723174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723178: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x723178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x72317c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x72317Cu;
    {
        const bool branch_taken_0x72317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72317Cu;
        // 0x723180: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72317c) {
            ctx->pc = 0x7232B0u;
            goto label_7232b0;
        }
    }
    ctx->pc = 0x723184u;
    // 0x723184: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x723184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x723188: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x723188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x72318c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x723190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x723190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x723194: 0x800008  jr          $a0
    ctx->pc = 0x723194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72319Cu: goto label_72319c;
            case 0x7231B0u: goto label_7231b0;
            case 0x723230u: goto label_723230;
            case 0x7232B0u: goto label_7232b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72319Cu;
label_72319c:
    // 0x72319c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72319cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7231a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7231a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7231a4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x7231a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x7231a8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7231A8u;
    {
        const bool branch_taken_0x7231a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7231ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7231A8u;
        // 0x7231ac: 0x108600  sll         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7231a8) {
            ctx->pc = 0x7232C8u;
            goto label_7232c8;
        }
    }
    ctx->pc = 0x7231B0u;
label_7231b0:
    // 0x7231b0: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x7231B0u;
    SET_GPR_U32(ctx, 31, 0x7231B8u);
    ctx->pc = 0x7231B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7231B0u;
    // 0x7231b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x7231B0u, 0x7231B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7231B8u;
label_7231b8:
    // 0x7231b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7231b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7231bc: 0x1240004f  beqz        $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x7231BCu;
    {
        const bool branch_taken_0x7231bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7231C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7231BCu;
        // 0x7231c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7231bc) {
            ctx->pc = 0x7232FCu;
            goto label_7232fc;
        }
    }
    ctx->pc = 0x7231C4u;
    // 0x7231c4: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x7231c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7231c8: 0x2413000e  addiu       $s3, $zero, 0xE
    ctx->pc = 0x7231c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7231cc: 0x0  nop
    ctx->pc = 0x7231ccu;
    // NOP
label_7231d0:
    // 0x7231d0: 0xc123d00  jal         func_48F400
    ctx->pc = 0x7231D0u;
    SET_GPR_U32(ctx, 31, 0x7231D8u);
    ctx->pc = 0x7231D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7231D0u;
    // 0x7231d4: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x7231D0u, 0x7231D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7231D8u;
label_7231d8:
    // 0x7231d8: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x7231d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x7231dc: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x7231DCu;
    {
        const bool branch_taken_0x7231dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x7231dc) {
            ctx->pc = 0x7231E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7231DCu;
            // 0x7231e0: 0xc4400014  lwc1        $f0, 0x14($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7231F0u;
            goto label_7231f0;
        }
    }
    ctx->pc = 0x7231E4u;
    // 0x7231e4: 0x5473000d  bnel        $v1, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x7231E4u;
    {
        const bool branch_taken_0x7231e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x7231e4) {
            ctx->pc = 0x7231E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7231E4u;
            // 0x7231e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72321Cu;
            goto label_72321c;
        }
    }
    ctx->pc = 0x7231ECu;
    // 0x7231ec: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x7231ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7231f0:
    // 0x7231f0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7231f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7231f4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7231f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x7231f8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x7231f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7231fc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7231fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x723200: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x723200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x723204: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x723204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x723208: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x723208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72320c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x72320cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x723210: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x723210u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x723214: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x723214u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x723218: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x723218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_72321c:
    // 0x72321c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x72321cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x723220: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x723220u;
    {
        const bool branch_taken_0x723220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723220u;
        // 0x723224: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723220) {
            ctx->pc = 0x7231D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7231d0;
        }
    }
    ctx->pc = 0x723228u;
    // 0x723228: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x723228u;
    {
        const bool branch_taken_0x723228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723228u;
        // 0x72322c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723228) {
            ctx->pc = 0x723304u;
            goto label_723304;
        }
    }
    ctx->pc = 0x723230u;
label_723230:
    // 0x723230: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x723230u;
    SET_GPR_U32(ctx, 31, 0x723238u);
    ctx->pc = 0x723234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723230u;
    // 0x723234: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x723230u, 0x723238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723238u;
label_723238:
    // 0x723238: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x723238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72323c: 0x1240002f  beqz        $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x72323Cu;
    {
        const bool branch_taken_0x72323c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x723240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72323Cu;
        // 0x723240: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72323c) {
            ctx->pc = 0x7232FCu;
            goto label_7232fc;
        }
    }
    ctx->pc = 0x723244u;
    // 0x723244: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x723244u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x723248: 0x2413000e  addiu       $s3, $zero, 0xE
    ctx->pc = 0x723248u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x72324c: 0x0  nop
    ctx->pc = 0x72324cu;
    // NOP
label_723250:
    // 0x723250: 0xc123d00  jal         func_48F400
    ctx->pc = 0x723250u;
    SET_GPR_U32(ctx, 31, 0x723258u);
    ctx->pc = 0x723254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723250u;
    // 0x723254: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x723250u, 0x723258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723258u;
label_723258:
    // 0x723258: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x723258u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x72325c: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x72325Cu;
    {
        const bool branch_taken_0x72325c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x72325c) {
            ctx->pc = 0x723260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72325Cu;
            // 0x723260: 0xc4400014  lwc1        $f0, 0x14($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x723270u;
            goto label_723270;
        }
    }
    ctx->pc = 0x723264u;
    // 0x723264: 0x5473000d  bnel        $v1, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x723264u;
    {
        const bool branch_taken_0x723264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x723264) {
            ctx->pc = 0x723268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723264u;
            // 0x723268: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72329Cu;
            goto label_72329c;
        }
    }
    ctx->pc = 0x72326Cu;
    // 0x72326c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x72326cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_723270:
    // 0x723270: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x723270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x723274: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x723274u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x723278: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x723278u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x72327c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72327cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x723280: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x723280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x723284: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x723284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x723288: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x723288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72328c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x72328cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x723290: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x723290u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x723294: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x723294u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x723298: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x723298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_72329c:
    // 0x72329c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x72329cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7232a0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7232A0u;
    {
        const bool branch_taken_0x7232a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7232A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7232A0u;
        // 0x7232a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7232a0) {
            ctx->pc = 0x723250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_723250;
        }
    }
    ctx->pc = 0x7232A8u;
    // 0x7232a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7232A8u;
    {
        const bool branch_taken_0x7232a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7232ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7232A8u;
        // 0x7232ac: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7232a8) {
            ctx->pc = 0x723304u;
            goto label_723304;
        }
    }
    ctx->pc = 0x7232B0u;
label_7232b0:
    // 0x7232b0: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x7232B0u;
    SET_GPR_U32(ctx, 31, 0x7232B8u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x7232B0u, 0x7232B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7232B8u;
label_7232b8:
    // 0x7232b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7232b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7232bc: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x7232bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x7232c0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x7232c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7232c4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x7232c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_7232c8:
    // 0x7232c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x7232C8u;
    SET_GPR_U32(ctx, 31, 0x7232D0u);
    ctx->pc = 0x7232CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7232C8u;
    // 0x7232cc: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7232C8u, 0x7232D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7232D0u;
label_7232d0:
    // 0x7232d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7232d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7232d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7232d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7232d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7232d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7232dc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7232dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7232e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7232e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7232e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7232e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7232e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7232e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7232ec: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7232ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7232f0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7232f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7232f4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7232f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7232f8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x7232f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7232fc:
    // 0x7232fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7232fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723300: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x723300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_723304:
    // 0x723304: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x723304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x723308: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x723308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72330c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x72330cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x723310: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x723310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x723314: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x723314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x723318: 0x3e00008  jr          $ra
    ctx->pc = 0x723318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723318u;
        // 0x72331c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x723320u;
}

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

// Function: sub_005DC928
// Address: 0x5dc928 - 0x5dcbb0
void sub_005DC928_0x5dc928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DC928_0x5dc928");
#endif

    switch (ctx->pc) {
        case 0x5dc93cu: goto label_5dc93c;
        case 0x5dc950u: goto label_5dc950;
        case 0x5dc964u: goto label_5dc964;
        case 0x5dc9a0u: goto label_5dc9a0;
        case 0x5dc9bcu: goto label_5dc9bc;
        case 0x5dc9d0u: goto label_5dc9d0;
        case 0x5dc9f4u: goto label_5dc9f4;
        case 0x5dca50u: goto label_5dca50;
        case 0x5dca8cu: goto label_5dca8c;
        case 0x5dca9cu: goto label_5dca9c;
        case 0x5dcae8u: goto label_5dcae8;
        case 0x5dcb1cu: goto label_5dcb1c;
        case 0x5dcb74u: goto label_5dcb74;
        default: break;
    }

    ctx->pc = 0x5dc928u;

label_5dc928:
    // 0x5dc928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc92c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc934: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5DC934u;
    SET_GPR_U32(ctx, 31, 0x5DC93Cu);
    ctx->pc = 0x5DC938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC934u;
    // 0x5dc938: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DC934u, 0x5DC93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC93Cu;
label_5dc93c:
    // 0x5dc93c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5dc93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dc940: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DC940u;
    {
        const bool branch_taken_0x5dc940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5dc940) {
            ctx->pc = 0x5DC95Cu;
            goto label_5dc95c;
        }
    }
    ctx->pc = 0x5DC948u;
    // 0x5dc948: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5DC948u;
    SET_GPR_U32(ctx, 31, 0x5DC950u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DC948u, 0x5DC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC950u;
label_5dc950:
    // 0x5dc950: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5dc950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5dc954: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC954u;
    {
        const bool branch_taken_0x5dc954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC954u;
        // 0x5dc958: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc954) {
            ctx->pc = 0x5DC96Cu;
            goto label_5dc96c;
        }
    }
    ctx->pc = 0x5DC95Cu;
label_5dc95c:
    // 0x5dc95c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5DC95Cu;
    SET_GPR_U32(ctx, 31, 0x5DC964u);
    ctx->pc = 0x5DC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC95Cu;
    // 0x5dc960: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5DC95Cu, 0x5DC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC964u;
label_5dc964:
    // 0x5dc964: 0x2c50012d  sltiu       $s0, $v0, 0x12D
    ctx->pc = 0x5dc964u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)301) ? 1 : 0);
    // 0x5dc968: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5dc968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5dc96c:
    // 0x5dc96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc970: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc974: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC974u;
        // 0x5dc978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC97Cu;
    // 0x5dc97c: 0x0  nop
    ctx->pc = 0x5dc97cu;
    // NOP
    // 0x5dc980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5dc980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5dc984: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5dc984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5dc988: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5dc988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5dc98c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5dc990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5dc994: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5dc994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5dc998: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x5DC998u;
    SET_GPR_U32(ctx, 31, 0x5DC9A0u);
    ctx->pc = 0x5DC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC998u;
    // 0x5dc99c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x5DC998u, 0x5DC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC9A0u;
label_5dc9a0:
    // 0x5dc9a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC9A0u;
    {
        const bool branch_taken_0x5dc9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dc9a0) {
            ctx->pc = 0x5DC9B4u;
            goto label_5dc9b4;
        }
    }
    ctx->pc = 0x5DC9A8u;
    // 0x5dc9a8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc9ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5dc9acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5dc9b0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5dc9b4:
    // 0x5dc9b4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DC9B4u;
    SET_GPR_U32(ctx, 31, 0x5DC9BCu);
    ctx->pc = 0x5DC9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC9B4u;
    // 0x5dc9b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DC9B4u, 0x5DC9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC9BCu;
label_5dc9bc:
    // 0x5dc9bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5dc9bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc9c0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x5DC9C0u;
    {
        const bool branch_taken_0x5dc9c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dc9c0) {
            ctx->pc = 0x5DC9ECu;
            goto label_5dc9ec;
        }
    }
    ctx->pc = 0x5DC9C8u;
    // 0x5dc9c8: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5DC9C8u;
    SET_GPR_U32(ctx, 31, 0x5DC9D0u);
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5DC9C8u, 0x5DC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC9D0u;
label_5dc9d0:
    // 0x5dc9d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5dc9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5dc9d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5dc9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5dc9d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5dc9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5dc9dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5dc9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5dc9e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5dc9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5dc9e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5DC9E4u;
    {
        const bool branch_taken_0x5dc9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC9E4u;
        // 0x5dc9e8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc9e4) {
            ctx->pc = 0x5DCA14u;
            goto label_5dca14;
        }
    }
    ctx->pc = 0x5DC9ECu;
label_5dc9ec:
    // 0x5dc9ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DC9ECu;
    SET_GPR_U32(ctx, 31, 0x5DC9F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DC9ECu, 0x5DC9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC9F4u;
label_5dc9f4:
    // 0x5dc9f4: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x5dc9f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dc9f8: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC9F8u;
    {
        const bool branch_taken_0x5dc9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc9f8) {
            ctx->pc = 0x5DC9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC9F8u;
            // 0x5dc9fc: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCA1Cu;
            goto label_5dca1c;
        }
    }
    ctx->pc = 0x5DCA00u;
    // 0x5dca00: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dca00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dca04: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DCA04u;
    {
        const bool branch_taken_0x5dca04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5dca04) {
            ctx->pc = 0x5DCA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA04u;
            // 0x5dca08: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCA1Cu;
            goto label_5dca1c;
        }
    }
    ctx->pc = 0x5DCA0Cu;
    // 0x5dca0c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dca0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dca10: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5dca10u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_5dca14:
    // 0x5dca14: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dca14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dca18: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dca18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dca1c:
    // 0x5dca1c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dca1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dca20: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5dca20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5dca24: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dca24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dca28: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5dca28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5dca2c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dca2cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dca30: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5dca30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dca34: 0x0  nop
    ctx->pc = 0x5dca34u;
    // NOP
    // 0x5dca38: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5DCA38u;
    {
        const bool branch_taken_0x5dca38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DCA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCA38u;
        // 0x5dca3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dca38) {
            ctx->pc = 0x5DCB40u;
            goto label_5dcb40;
        }
    }
    ctx->pc = 0x5DCA40u;
    // 0x5dca40: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DCA40u;
    {
        const bool branch_taken_0x5dca40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dca40) {
            ctx->pc = 0x5DCA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA40u;
            // 0x5dca44: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCA64u;
            goto label_5dca64;
        }
    }
    ctx->pc = 0x5DCA48u;
    // 0x5dca48: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5DCA48u;
    SET_GPR_U32(ctx, 31, 0x5DCA50u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5DCA48u, 0x5DCA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCA50u;
label_5dca50:
    // 0x5dca50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5dca50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dca54: 0x54430033  bnel        $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x5DCA54u;
    {
        const bool branch_taken_0x5dca54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5dca54) {
            ctx->pc = 0x5DCA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA54u;
            // 0x5dca58: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCB24u;
            goto label_5dcb24;
        }
    }
    ctx->pc = 0x5DCA5Cu;
    // 0x5dca5c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dca5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dca60: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dca60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5dca64:
    // 0x5dca64: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dca64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dca68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dca68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dca6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5dca6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5dca70: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dca70u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dca74: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5dca74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dca78: 0x0  nop
    ctx->pc = 0x5dca78u;
    // NOP
    // 0x5dca7c: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x5DCA7Cu;
    {
        const bool branch_taken_0x5dca7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dca7c) {
            ctx->pc = 0x5DCA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA7Cu;
            // 0x5dca80: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCB24u;
            goto label_5dcb24;
        }
    }
    ctx->pc = 0x5DCA84u;
    // 0x5dca84: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DCA84u;
    SET_GPR_U32(ctx, 31, 0x5DCA8Cu);
    ctx->pc = 0x5DCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCA84u;
    // 0x5dca88: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DCA84u, 0x5DCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCA8Cu;
label_5dca8c:
    // 0x5dca8c: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5DCA8Cu;
    {
        const bool branch_taken_0x5dca8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dca8c) {
            ctx->pc = 0x5DCA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA8Cu;
            // 0x5dca90: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCB24u;
            goto label_5dcb24;
        }
    }
    ctx->pc = 0x5DCA94u;
    // 0x5dca94: 0xc17724a  jal         func_5DC928
    ctx->pc = 0x5DCA94u;
    SET_GPR_U32(ctx, 31, 0x5DCA9Cu);
    ctx->pc = 0x5DC928u;
    goto label_5dc928;
    ctx->pc = 0x5DCA9Cu;
label_5dca9c:
    // 0x5dca9c: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5DCA9Cu;
    {
        const bool branch_taken_0x5dca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dca9c) {
            ctx->pc = 0x5DCAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCA9Cu;
            // 0x5dcaa0: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCB24u;
            goto label_5dcb24;
        }
    }
    ctx->pc = 0x5DCAA4u;
    // 0x5dcaa4: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dcaa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dcaa8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5dcaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dcaac: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dcaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dcab0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dcab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dcab4: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x5dcab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x5dcab8: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dcab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dcabc: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DCABCu;
    {
        const bool branch_taken_0x5dcabc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCABCu;
        // 0x5dcac0: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcabc) {
            ctx->pc = 0x5DCAE0u;
            goto label_5dcae0;
        }
    }
    ctx->pc = 0x5DCAC4u;
    // 0x5dcac4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dcac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dcac8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dcac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dcacc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dcaccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcad0: 0x0  nop
    ctx->pc = 0x5dcad0u;
    // NOP
    // 0x5dcad4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5dcad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5dcad8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DCAD8u;
    {
        const bool branch_taken_0x5dcad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCAD8u;
        // 0x5dcadc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcad8) {
            ctx->pc = 0x5DCB0Cu;
            goto label_5dcb0c;
        }
    }
    ctx->pc = 0x5DCAE0u;
label_5dcae0:
    // 0x5dcae0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x5DCAE0u;
    SET_GPR_U32(ctx, 31, 0x5DCAE8u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x5DCAE0u, 0x5DCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCAE8u;
label_5dcae8:
    // 0x5dcae8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCAE8u;
    {
        const bool branch_taken_0x5dcae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCAE8u;
        // 0x5dcaec: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcae8) {
            ctx->pc = 0x5DCAFCu;
            goto label_5dcafc;
        }
    }
    ctx->pc = 0x5DCAF0u;
    // 0x5dcaf0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5dcaf0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5dcaf4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dcaf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dcaf8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dcaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dcafc:
    // 0x5dcafc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dcafcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dcb00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dcb00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcb04: 0x0  nop
    ctx->pc = 0x5dcb04u;
    // NOP
    // 0x5dcb08: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5dcb08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_5dcb0c:
    // 0x5dcb0c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dcb0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dcb10: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x5dcb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5dcb14: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5DCB14u;
    SET_GPR_U32(ctx, 31, 0x5DCB1Cu);
    ctx->pc = 0x5DCB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCB14u;
    // 0x5dcb18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5DCB14u, 0x5DCB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCB1Cu;
label_5dcb1c:
    // 0x5dcb1c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5DCB1Cu;
    {
        const bool branch_taken_0x5dcb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCB1Cu;
        // 0x5dcb20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcb1c) {
            ctx->pc = 0x5DCB9Cu;
            goto label_5dcb9c;
        }
    }
    ctx->pc = 0x5DCB24u;
label_5dcb24:
    // 0x5dcb24: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DCB24u;
    {
        const bool branch_taken_0x5dcb24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DCB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCB24u;
        // 0x5dcb28: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcb24) {
            ctx->pc = 0x5DCB34u;
            goto label_5dcb34;
        }
    }
    ctx->pc = 0x5DCB2Cu;
    // 0x5dcb2c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5dcb2cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5dcb30: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dcb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5dcb34:
    // 0x5dcb34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dcb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dcb38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5DCB38u;
    {
        const bool branch_taken_0x5dcb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCB38u;
        // 0x5dcb3c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcb38) {
            ctx->pc = 0x5DCB98u;
            goto label_5dcb98;
        }
    }
    ctx->pc = 0x5DCB40u;
label_5dcb40:
    // 0x5dcb40: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5dcb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5dcb44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dcb44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcb48: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dcb48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dcb4c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dcb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dcb50: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5dcb50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5dcb54: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dcb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dcb58: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dcb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dcb5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dcb5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcb60: 0x0  nop
    ctx->pc = 0x5dcb60u;
    // NOP
    // 0x5dcb64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DCB64u;
    {
        const bool branch_taken_0x5dcb64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dcb64) {
            ctx->pc = 0x5DCB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCB64u;
            // 0x5dcb68: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCB6Cu;
            goto label_5dcb6c;
        }
    }
    ctx->pc = 0x5DCB6Cu;
label_5dcb6c:
    // 0x5dcb6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DCB6Cu;
    SET_GPR_U32(ctx, 31, 0x5DCB74u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DCB6Cu, 0x5DCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCB74u;
label_5dcb74:
    // 0x5dcb74: 0x92040020  lbu         $a0, 0x20($s0)
    ctx->pc = 0x5dcb74u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dcb78: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DCB78u;
    {
        const bool branch_taken_0x5dcb78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCB78u;
        // 0x5dcb7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcb78) {
            ctx->pc = 0x5DCB9Cu;
            goto label_5dcb9c;
        }
    }
    ctx->pc = 0x5DCB80u;
    // 0x5dcb80: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dcb80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dcb84: 0x50440006  beql        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DCB84u;
    {
        const bool branch_taken_0x5dcb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x5dcb84) {
            ctx->pc = 0x5DCB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCB84u;
            // 0x5dcb88: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCBA0u;
            goto label_5dcba0;
        }
    }
    ctx->pc = 0x5DCB8Cu;
    // 0x5dcb8c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5dcb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dcb90: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5dcb90u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5dcb94: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dcb94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5dcb98:
    // 0x5dcb98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5dcb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5dcb9c:
    // 0x5dcb9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5dcb9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5dcba0:
    // 0x5dcba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5dcba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dcba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5dcba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dcba8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DCBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCBA8u;
        // 0x5dcbac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DCBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DCBB0u;
}

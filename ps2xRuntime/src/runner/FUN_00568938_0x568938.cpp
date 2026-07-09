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

// Function: FUN_00568938
// Address: 0x568938 - 0x568a68
void FUN_00568938_0x568938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568938_0x568938");
#endif

    switch (ctx->pc) {
        case 0x56895cu: goto label_56895c;
        case 0x5689fcu: goto label_5689fc;
        case 0x568a24u: goto label_568a24;
        case 0x568a3cu: goto label_568a3c;
        case 0x568a4cu: goto label_568a4c;
        default: break;
    }

    ctx->pc = 0x568938u;

    // 0x568938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x568938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56893c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56893cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x568940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x568940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x568944: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x568944u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x568948: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x568948u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x56894c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x56894cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x568950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x568950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x568954: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x568954u;
    SET_GPR_U32(ctx, 31, 0x56895Cu);
    ctx->pc = 0x568958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568954u;
    // 0x568958: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x568954u, 0x56895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56895Cu;
label_56895c:
    // 0x56895c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x56895cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x568960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x568960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568964: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x568964u;
    {
        const bool branch_taken_0x568964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x568968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568964u;
        // 0x568968: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568964) {
            ctx->pc = 0x56899Cu;
            goto label_56899c;
        }
    }
    ctx->pc = 0x56896Cu;
    // 0x56896c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56896Cu;
    {
        const bool branch_taken_0x56896c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56896c) {
            ctx->pc = 0x568970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56896Cu;
            // 0x568970: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x568984u;
            goto label_568984;
        }
    }
    ctx->pc = 0x568974u;
    // 0x568974: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x568974u;
    {
        const bool branch_taken_0x568974 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x568974) {
            ctx->pc = 0x5689E0u;
            goto label_5689e0;
        }
    }
    ctx->pc = 0x56897Cu;
    // 0x56897c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x56897Cu;
    {
        const bool branch_taken_0x56897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56897c) {
            ctx->pc = 0x5689D8u;
            goto label_5689d8;
        }
    }
    ctx->pc = 0x568984u;
label_568984:
    // 0x568984: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x568984u;
    {
        const bool branch_taken_0x568984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x568988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568984u;
        // 0x568988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568984) {
            ctx->pc = 0x5689B0u;
            goto label_5689b0;
        }
    }
    ctx->pc = 0x56898Cu;
    // 0x56898c: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56898Cu;
    {
        const bool branch_taken_0x56898c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56898c) {
            ctx->pc = 0x5689C4u;
            goto label_5689c4;
        }
    }
    ctx->pc = 0x568994u;
    // 0x568994: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x568994u;
    {
        const bool branch_taken_0x568994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x568994) {
            ctx->pc = 0x5689D8u;
            goto label_5689d8;
        }
    }
    ctx->pc = 0x56899Cu;
label_56899c:
    // 0x56899c: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x56899cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x5689a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5689a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5689a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5689a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5689a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5689A8u;
    {
        const bool branch_taken_0x5689a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5689a8) {
            ctx->pc = 0x5689E0u;
            goto label_5689e0;
        }
    }
    ctx->pc = 0x5689B0u;
label_5689b0:
    // 0x5689b0: 0x3c013c75  lui         $at, 0x3C75
    ctx->pc = 0x5689b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15477 << 16));
    // 0x5689b4: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5689b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5689b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5689b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5689bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5689BCu;
    {
        const bool branch_taken_0x5689bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5689bc) {
            ctx->pc = 0x5689E0u;
            goto label_5689e0;
        }
    }
    ctx->pc = 0x5689C4u;
label_5689c4:
    // 0x5689c4: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x5689c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x5689c8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5689c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5689cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5689ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5689d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5689D0u;
    {
        const bool branch_taken_0x5689d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5689d0) {
            ctx->pc = 0x5689E0u;
            goto label_5689e0;
        }
    }
    ctx->pc = 0x5689D8u;
label_5689d8:
    // 0x5689d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5689d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5689dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5689dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5689e0:
    // 0x5689e0: 0x0  nop
    ctx->pc = 0x5689e0u;
    // NOP
    // 0x5689e4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5689e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5689e8: 0x0  nop
    ctx->pc = 0x5689e8u;
    // NOP
    // 0x5689ec: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x5689ECu;
    {
        const bool branch_taken_0x5689ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5689F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5689ECu;
        // 0x5689f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5689ec) {
            ctx->pc = 0x568A50u;
            goto label_568a50;
        }
    }
    ctx->pc = 0x5689F4u;
    // 0x5689f4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5689F4u;
    SET_GPR_U32(ctx, 31, 0x5689FCu);
    ctx->pc = 0x5689F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5689F4u;
    // 0x5689f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5689F4u, 0x5689FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5689FCu;
label_5689fc:
    // 0x5689fc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x5689fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x568a00: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x568A00u;
    {
        const bool branch_taken_0x568a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568A00u;
        // 0x568a04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568a00) {
            ctx->pc = 0x568A50u;
            goto label_568a50;
        }
    }
    ctx->pc = 0x568A08u;
    // 0x568a08: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x568a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568a0c: 0x9062029b  lbu         $v0, 0x29B($v1)
    ctx->pc = 0x568a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 667)));
    // 0x568a10: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x568A10u;
    {
        const bool branch_taken_0x568a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568A10u;
        // 0x568a14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568a10) {
            ctx->pc = 0x568A54u;
            goto label_568a54;
        }
    }
    ctx->pc = 0x568A18u;
    // 0x568a18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x568a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568a1c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x568A1Cu;
    SET_GPR_U32(ctx, 31, 0x568A24u);
    ctx->pc = 0x568A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568A1Cu;
    // 0x568a20: 0xa062029b  sb          $v0, 0x29B($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 667), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x568A1Cu, 0x568A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568A24u;
label_568a24:
    // 0x568a24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x568A24u;
    {
        const bool branch_taken_0x568a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568A24u;
        // 0x568a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568a24) {
            ctx->pc = 0x568A50u;
            goto label_568a50;
        }
    }
    ctx->pc = 0x568A2Cu;
    // 0x568a2c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x568A2Cu;
    {
        const bool branch_taken_0x568a2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x568a2c) {
            ctx->pc = 0x568A44u;
            goto label_568a44;
        }
    }
    ctx->pc = 0x568A34u;
    // 0x568a34: 0xc167582  jal         func_59D608
    ctx->pc = 0x568A34u;
    SET_GPR_U32(ctx, 31, 0x568A3Cu);
    ctx->pc = 0x568A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568A34u;
    // 0x568a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D608u, 0x568A34u, 0x568A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568A3Cu;
label_568a3c:
    // 0x568a3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x568A3Cu;
    {
        const bool branch_taken_0x568a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568A3Cu;
        // 0x568a40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568a3c) {
            ctx->pc = 0x568A50u;
            goto label_568a50;
        }
    }
    ctx->pc = 0x568A44u;
label_568a44:
    // 0x568a44: 0xc167582  jal         func_59D608
    ctx->pc = 0x568A44u;
    SET_GPR_U32(ctx, 31, 0x568A4Cu);
    ctx->pc = 0x568A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568A44u;
    // 0x568a48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D608u, 0x568A44u, 0x568A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568A4Cu;
label_568a4c:
    // 0x568a4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x568a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_568a50:
    // 0x568a50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x568a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568a54:
    // 0x568a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x568a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x568a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x568a5c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x568a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x568a60: 0x3e00008  jr          $ra
    ctx->pc = 0x568A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568A60u;
        // 0x568a64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568A68u;
}

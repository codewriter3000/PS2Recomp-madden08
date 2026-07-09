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

// Function: FUN_0078d928
// Address: 0x78d928 - 0x78da80
void FUN_0078d928_0x78d928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078d928_0x78d928");
#endif

    switch (ctx->pc) {
        case 0x78d980u: goto label_78d980;
        case 0x78d98cu: goto label_78d98c;
        case 0x78d9a0u: goto label_78d9a0;
        case 0x78d9b4u: goto label_78d9b4;
        case 0x78d9c0u: goto label_78d9c0;
        case 0x78d9c8u: goto label_78d9c8;
        case 0x78d9d4u: goto label_78d9d4;
        case 0x78d9dcu: goto label_78d9dc;
        case 0x78d9e8u: goto label_78d9e8;
        case 0x78d9f0u: goto label_78d9f0;
        case 0x78da1cu: goto label_78da1c;
        case 0x78da3cu: goto label_78da3c;
        case 0x78da44u: goto label_78da44;
        case 0x78da54u: goto label_78da54;
        case 0x78da5cu: goto label_78da5c;
        default: break;
    }

    ctx->pc = 0x78d928u;

    // 0x78d928: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78d928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78d92c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78d930: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78d930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78d934: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x78d934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x78d938: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78d93c: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x78d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x78d940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78d944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78d944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d948: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78d948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x78d94c: 0x245201f8  addiu       $s2, $v0, 0x1F8
    ctx->pc = 0x78d94cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78d950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d954: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x78d954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d958: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x78d958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d95c: 0x82420168  lb          $v0, 0x168($s2)
    ctx->pc = 0x78d95cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x78d960: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78D960u;
    {
        const bool branch_taken_0x78d960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D960u;
        // 0x78d964: 0xa0c3b880  sb          $v1, -0x4780($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 4294948992), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d960) {
            ctx->pc = 0x78D970u;
            goto label_78d970;
        }
    }
    ctx->pc = 0x78D968u;
    // 0x78d968: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x78D968u;
    {
        const bool branch_taken_0x78d968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D968u;
        // 0x78d96c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d968) {
            ctx->pc = 0x78DA64u;
            goto label_78da64;
        }
    }
    ctx->pc = 0x78D970u;
label_78d970:
    // 0x78d970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78d970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78d974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d978: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78D978u;
    SET_GPR_U32(ctx, 31, 0x78D980u);
    ctx->pc = 0x78D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D978u;
    // 0x78d97c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78D978u, 0x78D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D980u;
label_78d980:
    // 0x78d980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78d980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d984: 0xc1e4c08  jal         func_793020
    ctx->pc = 0x78D984u;
    SET_GPR_U32(ctx, 31, 0x78D98Cu);
    ctx->pc = 0x78D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D984u;
    // 0x78d988: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793020u, 0x78D984u, 0x78D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D98Cu;
label_78d98c:
    // 0x78d98c: 0x8642016c  lh          $v0, 0x16C($s2)
    ctx->pc = 0x78d98cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
    // 0x78d990: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x78D990u;
    {
        const bool branch_taken_0x78d990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D990u;
        // 0x78d994: 0x267101f8  addiu       $s1, $s3, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d990) {
            ctx->pc = 0x78D9B8u;
            goto label_78d9b8;
        }
    }
    ctx->pc = 0x78D998u;
    // 0x78d998: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x78D998u;
    SET_GPR_U32(ctx, 31, 0x78D9A0u);
    ctx->pc = 0x78D99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D998u;
    // 0x78d99c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x78D998u, 0x78D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9A0u;
label_78d9a0:
    // 0x78d9a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78d9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d9a4: 0x6000030  bltz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x78D9A4u;
    {
        const bool branch_taken_0x78d9a4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D9A4u;
        // 0x78d9a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d9a4) {
            ctx->pc = 0x78DA68u;
            goto label_78da68;
        }
    }
    ctx->pc = 0x78D9ACu;
    // 0x78d9ac: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x78D9ACu;
    SET_GPR_U32(ctx, 31, 0x78D9B4u);
    ctx->pc = 0x78D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D9ACu;
    // 0x78d9b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x78D9ACu, 0x78D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9B4u;
label_78d9b4:
    // 0x78d9b4: 0x267101f8  addiu       $s1, $s3, 0x1F8
    ctx->pc = 0x78d9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 504));
label_78d9b8:
    // 0x78d9b8: 0xc1e520a  jal         func_794828
    ctx->pc = 0x78D9B8u;
    SET_GPR_U32(ctx, 31, 0x78D9C0u);
    ctx->pc = 0x78D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D9B8u;
    // 0x78d9bc: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794828u, 0x78D9B8u, 0x78D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9C0u;
label_78d9c0:
    // 0x78d9c0: 0xc1e430c  jal         func_790C30
    ctx->pc = 0x78D9C0u;
    SET_GPR_U32(ctx, 31, 0x78D9C8u);
    ctx->pc = 0x790C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790C30u, 0x78D9C0u, 0x78D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9C8u;
label_78d9c8:
    // 0x78d9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78d9cc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78D9CCu;
    SET_GPR_U32(ctx, 31, 0x78D9D4u);
    ctx->pc = 0x78D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D9CCu;
    // 0x78d9d0: 0xa2220168  sb          $v0, 0x168($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 360), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78D9CCu, 0x78D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9D4u;
label_78d9d4:
    // 0x78d9d4: 0xc1e36e0  jal         func_78DB80
    ctx->pc = 0x78D9D4u;
    SET_GPR_U32(ctx, 31, 0x78D9DCu);
    ctx->pc = 0x78DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DB80u, 0x78D9D4u, 0x78D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9DCu;
label_78d9dc:
    // 0x78d9dc: 0x96240024  lhu         $a0, 0x24($s1)
    ctx->pc = 0x78d9dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x78d9e0: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x78D9E0u;
    SET_GPR_U32(ctx, 31, 0x78D9E8u);
    ctx->pc = 0x78D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D9E0u;
    // 0x78d9e4: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78D9E0u, 0x78D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9E8u;
label_78d9e8:
    // 0x78d9e8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78D9E8u;
    SET_GPR_U32(ctx, 31, 0x78D9F0u);
    ctx->pc = 0x78D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D9E8u;
    // 0x78d9ec: 0xae2201d8  sw          $v0, 0x1D8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78D9E8u, 0x78D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D9F0u;
label_78d9f0:
    // 0x78d9f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78d9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x78d9f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78d9f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d9f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78d9fc: 0xae200230  sw          $zero, 0x230($s1)
    ctx->pc = 0x78d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 0));
    // 0x78da00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78da04: 0xe440b864  swc1        $f0, -0x479C($v0)
    ctx->pc = 0x78da04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x88B864u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B864u, _value); } while (0); }
    // 0x78da08: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x78da08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
    // 0x78da0c: 0xa220016e  sb          $zero, 0x16E($s1)
    ctx->pc = 0x78da0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 366), (uint8_t)GPR_U32(ctx, 0));
    // 0x78da10: 0xa220016a  sb          $zero, 0x16A($s1)
    ctx->pc = 0x78da10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 362), (uint8_t)GPR_U32(ctx, 0));
    // 0x78da14: 0xc1e3df6  jal         func_78F7D8
    ctx->pc = 0x78DA14u;
    SET_GPR_U32(ctx, 31, 0x78DA1Cu);
    ctx->pc = 0x78DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DA14u;
    // 0x78da18: 0xa220016b  sb          $zero, 0x16B($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 363), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F7D8u, 0x78DA14u, 0x78DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA1Cu;
label_78da1c:
    // 0x78da1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78da1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78da20: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x78DA20u;
    {
        const bool branch_taken_0x78da20 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DA20u;
        // 0x78da24: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78da20) {
            ctx->pc = 0x78DA4Cu;
            goto label_78da4c;
        }
    }
    ctx->pc = 0x78DA28u;
    // 0x78da28: 0x92220040  lbu         $v0, 0x40($s1)
    ctx->pc = 0x78da28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x78da2c: 0x9223003f  lbu         $v1, 0x3F($s1)
    ctx->pc = 0x78da2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
    // 0x78da30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78da30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78da34: 0xc1e4936  jal         func_7924D8
    ctx->pc = 0x78DA34u;
    SET_GPR_U32(ctx, 31, 0x78DA3Cu);
    ctx->pc = 0x78DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DA34u;
    // 0x78da38: 0xa083550c  sb          $v1, 0x550C($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 21772), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7924D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7924D8u, 0x78DA34u, 0x78DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA3Cu;
label_78da3c:
    // 0x78da3c: 0xc1e47f6  jal         func_791FD8
    ctx->pc = 0x78DA3Cu;
    SET_GPR_U32(ctx, 31, 0x78DA44u);
    ctx->pc = 0x791FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791FD8u, 0x78DA3Cu, 0x78DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA44u;
label_78da44:
    // 0x78da44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78DA44u;
    {
        const bool branch_taken_0x78da44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DA44u;
        // 0x78da48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78da44) {
            ctx->pc = 0x78DA64u;
            goto label_78da64;
        }
    }
    ctx->pc = 0x78DA4Cu;
label_78da4c:
    // 0x78da4c: 0xc1e3fc2  jal         func_78FF08
    ctx->pc = 0x78DA4Cu;
    SET_GPR_U32(ctx, 31, 0x78DA54u);
    ctx->pc = 0x78DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DA4Cu;
    // 0x78da50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78FF08u, 0x78DA4Cu, 0x78DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA54u;
label_78da54:
    // 0x78da54: 0xc1e4322  jal         func_790C88
    ctx->pc = 0x78DA54u;
    SET_GPR_U32(ctx, 31, 0x78DA5Cu);
    ctx->pc = 0x790C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790C88u, 0x78DA54u, 0x78DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DA5Cu;
label_78da5c:
    // 0x78da5c: 0xa2200168  sb          $zero, 0x168($s1)
    ctx->pc = 0x78da5cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 360), (uint8_t)GPR_U32(ctx, 0));
    // 0x78da60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78da60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78da64:
    // 0x78da64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78da64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_78da68:
    // 0x78da68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78da68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78da6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78da6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78da70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78da70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78da74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78da78: 0x3e00008  jr          $ra
    ctx->pc = 0x78DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DA78u;
        // 0x78da7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DA80u;
}

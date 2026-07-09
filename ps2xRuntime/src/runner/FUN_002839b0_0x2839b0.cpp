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

// Function: FUN_002839b0
// Address: 0x2839b0 - 0x283bd0
void FUN_002839b0_0x2839b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002839b0_0x2839b0");
#endif

    switch (ctx->pc) {
        case 0x283a18u: goto label_283a18;
        case 0x283a2cu: goto label_283a2c;
        case 0x283a78u: goto label_283a78;
        case 0x283a98u: goto label_283a98;
        case 0x283abcu: goto label_283abc;
        case 0x283aecu: goto label_283aec;
        case 0x283b14u: goto label_283b14;
        case 0x283b3cu: goto label_283b3c;
        case 0x283b64u: goto label_283b64;
        default: break;
    }

    ctx->pc = 0x2839b0u;

    // 0x2839b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2839b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2839b4: 0x8f8bf5ac  lw          $t3, -0xA54($gp)
    ctx->pc = 0x2839b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x2839b8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2839b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2839bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2839bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2839c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2839c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2839c4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2839c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2839c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2839c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2839cc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2839ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2839d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2839d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2839d4: 0x24a53ed8  addiu       $a1, $a1, 0x3ED8
    ctx->pc = 0x2839d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16088));
    // 0x2839d8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2839d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2839dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2839dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2839e0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2839e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2839e4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x2839e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2839e8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2839e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2839ec: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x2839ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2839f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2839f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2839f4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2839f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2839f8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2839f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2839fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2839fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283a00: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x283a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x283a04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x283a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a08: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x283a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x283a0c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x283a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x283a10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x283A10u;
    SET_GPR_U32(ctx, 31, 0x283A18u);
    ctx->pc = 0x283A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A10u;
    // 0x283a14: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x283A10u, 0x283A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A18u;
label_283a18:
    // 0x283a18: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x283a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x283a1c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x283a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x283a20: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x283a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x283a24: 0xc08508c  jal         func_214230
    ctx->pc = 0x283A24u;
    SET_GPR_U32(ctx, 31, 0x283A2Cu);
    ctx->pc = 0x283A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A24u;
    // 0x283a28: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x283A24u, 0x283A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A2Cu;
label_283a2c:
    // 0x283a2c: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x283a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283a30: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x283a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x283a34: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x283A34u;
    {
        const bool branch_taken_0x283a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283A34u;
        // 0x283a38: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283a34) {
            ctx->pc = 0x283B64u;
            goto label_283b64;
        }
    }
    ctx->pc = 0x283A3Cu;
    // 0x283a3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x283a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x283a40: 0x24423f60  addiu       $v0, $v0, 0x3F60
    ctx->pc = 0x283a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16224));
    // 0x283a44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x283a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283a48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x283a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x283a4c: 0x800008  jr          $a0
    ctx->pc = 0x283A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x283A54u: goto label_283a54;
            case 0x283AA0u: goto label_283aa0;
            case 0x283B1Cu: goto label_283b1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283A4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x283A54u;
label_283a54:
    // 0x283a54: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283a58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x283a58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a5c: 0x8f85f5c0  lw          $a1, -0xA40($gp)
    ctx->pc = 0x283a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283a60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x283a60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a64: 0x8f86f5cc  lw          $a2, -0xA34($gp)
    ctx->pc = 0x283a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283a68: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x283a68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x283a6c: 0x8f87f5d8  lw          $a3, -0xA28($gp)
    ctx->pc = 0x283a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x283a70: 0xc078b8c  jal         func_1E2E30
    ctx->pc = 0x283A70u;
    SET_GPR_U32(ctx, 31, 0x283A78u);
    ctx->pc = 0x283A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A70u;
    // 0x283a74: 0x27ab002c  addiu       $t3, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2E30u, 0x283A70u, 0x283A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A78u;
label_283a78:
    // 0x283a78: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283a7c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x283a7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283a80: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283a84: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x283a84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x283a88: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283a8c: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283a90: 0xc0789f2  jal         func_1E27C8
    ctx->pc = 0x283A90u;
    SET_GPR_U32(ctx, 31, 0x283A98u);
    ctx->pc = 0x283A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A90u;
    // 0x283a94: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E27C8u, 0x283A90u, 0x283A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A98u;
label_283a98:
    // 0x283a98: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x283A98u;
    {
        const bool branch_taken_0x283a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283A98u;
        // 0x283a9c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283a98) {
            ctx->pc = 0x283B68u;
            goto label_283b68;
        }
    }
    ctx->pc = 0x283AA0u;
label_283aa0:
    // 0x283aa0: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283aa4: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x283aa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x283aa8: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283aac: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283ab0: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283ab4: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x283AB4u;
    SET_GPR_U32(ctx, 31, 0x283ABCu);
    ctx->pc = 0x283AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283AB4u;
    // 0x283ab8: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x283AB4u, 0x283ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283ABCu;
label_283abc:
    // 0x283abc: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x283abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283ac4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x283AC4u;
    {
        const bool branch_taken_0x283ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283AC4u;
        // 0x283ac8: 0x8f84f5ac  lw          $a0, -0xA54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283ac4) {
            ctx->pc = 0x283AF4u;
            goto label_283af4;
        }
    }
    ctx->pc = 0x283ACCu;
    // 0x283acc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x283accu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283ad0: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283ad4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x283ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283ad8: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283adc: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x283adcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x283ae0: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283ae4: 0xc079c94  jal         func_1E7250
    ctx->pc = 0x283AE4u;
    SET_GPR_U32(ctx, 31, 0x283AECu);
    ctx->pc = 0x283AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283AE4u;
    // 0x283ae8: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7250u, 0x283AE4u, 0x283AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283AECu;
label_283aec:
    // 0x283aec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x283AECu;
    {
        const bool branch_taken_0x283aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283AECu;
        // 0x283af0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283aec) {
            ctx->pc = 0x283B64u;
            goto label_283b64;
        }
    }
    ctx->pc = 0x283AF4u;
label_283af4:
    // 0x283af4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x283af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283af8: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283afc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x283afcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283b00: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283b04: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x283b04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x283b08: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283b0c: 0xc079c94  jal         func_1E7250
    ctx->pc = 0x283B0Cu;
    SET_GPR_U32(ctx, 31, 0x283B14u);
    ctx->pc = 0x283B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283B0Cu;
    // 0x283b10: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7250u, 0x283B0Cu, 0x283B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283B14u;
label_283b14:
    // 0x283b14: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x283B14u;
    {
        const bool branch_taken_0x283b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B14u;
        // 0x283b18: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b14) {
            ctx->pc = 0x283B64u;
            goto label_283b64;
        }
    }
    ctx->pc = 0x283B1Cu;
label_283b1c:
    // 0x283b1c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283b20: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x283b20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x283b24: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283b28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x283b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283b2c: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283b30: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283b30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283b34: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x283B34u;
    SET_GPR_U32(ctx, 31, 0x283B3Cu);
    ctx->pc = 0x283B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283B34u;
    // 0x283b38: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x283B34u, 0x283B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283B3Cu;
label_283b3c:
    // 0x283b3c: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x283b3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x283b40: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x283b40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x283b44: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283b48: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x283b48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x283b4c: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283b50: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283b54: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283b54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283b58: 0x8f88f5d8  lw          $t0, -0xA28($gp)
    ctx->pc = 0x283b58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x283b5c: 0xc071c60  jal         func_1C7180
    ctx->pc = 0x283B5Cu;
    SET_GPR_U32(ctx, 31, 0x283B64u);
    ctx->pc = 0x283B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283B5Cu;
    // 0x283b60: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7180u, 0x283B5Cu, 0x283B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283B64u;
label_283b64:
    // 0x283b64: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x283b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_283b68:
    // 0x283b68: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x283b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x283b6c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x283b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x283b70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x283B70u;
    {
        const bool branch_taken_0x283b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x283b70) {
            ctx->pc = 0x283B80u;
            goto label_283b80;
        }
    }
    ctx->pc = 0x283B78u;
    // 0x283b78: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x283b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x283b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x283b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283b80:
    // 0x283b80: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x283B80u;
    {
        const bool branch_taken_0x283b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x283B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B80u;
        // 0x283b84: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b80) {
            ctx->pc = 0x283BBCu;
            goto label_283bbc;
        }
    }
    ctx->pc = 0x283B88u;
    // 0x283b88: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x283B88u;
    {
        const bool branch_taken_0x283b88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x283B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B88u;
        // 0x283b8c: 0x8f83f5b0  lw          $v1, -0xA50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b88) {
            ctx->pc = 0x283BBCu;
            goto label_283bbc;
        }
    }
    ctx->pc = 0x283B90u;
    // 0x283b90: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x283b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x283b94: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x283B94u;
    {
        const bool branch_taken_0x283b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x283B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B94u;
        // 0x283b98: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b94) {
            ctx->pc = 0x283BA4u;
            goto label_283ba4;
        }
    }
    ctx->pc = 0x283B9Cu;
    // 0x283b9c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x283B9Cu;
    {
        const bool branch_taken_0x283b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B9Cu;
        // 0x283ba0: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b9c) {
            ctx->pc = 0x283BBCu;
            goto label_283bbc;
        }
    }
    ctx->pc = 0x283BA4u;
label_283ba4:
    // 0x283ba4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x283ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x283ba8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x283ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x283bac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x283bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x283bb0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x283BB0u;
    {
        const bool branch_taken_0x283bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283bb0) {
            ctx->pc = 0x283BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283BB0u;
            // 0x283bb4: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283BB8u;
            goto label_283bb8;
        }
    }
    ctx->pc = 0x283BB8u;
label_283bb8:
    // 0x283bb8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x283bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_283bbc:
    // 0x283bbc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x283bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x283bc0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x283bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x283bc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x283bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x283bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x283BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283BC8u;
        // 0x283bcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283BD0u;
}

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

// Function: FUN_004a0938
// Address: 0x4a0938 - 0x4a0a28
void FUN_004a0938_0x4a0938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a0938_0x4a0938");
#endif

    switch (ctx->pc) {
        case 0x4a09a4u: goto label_4a09a4;
        case 0x4a09ccu: goto label_4a09cc;
        case 0x4a09f8u: goto label_4a09f8;
        case 0x4a0a08u: goto label_4a0a08;
        case 0x4a0a18u: goto label_4a0a18;
        default: break;
    }

    ctx->pc = 0x4a0938u;

    // 0x4a0938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a0938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a093c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a093cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a0940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a0944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a0944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0948: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x4a0948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x4a094c: 0x26050218  addiu       $a1, $s0, 0x218
    ctx->pc = 0x4a094cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4a0950: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x4a0950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0954: 0xe6000218  swc1        $f0, 0x218($s0)
    ctx->pc = 0x4a0954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x4a0958: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a0958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a095c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x4a095cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x4a0960: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x4a0960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a0964: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x4a0964u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x4a0968: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x4a0968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a096c: 0xa0a2000c  sb          $v0, 0xC($a1)
    ctx->pc = 0x4a096cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0970: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4a0970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a0974: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4a0974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4a0978: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4a0978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a097c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A097Cu;
    {
        const bool branch_taken_0x4a097c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A097Cu;
        // 0x4a0980: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a097c) {
            ctx->pc = 0x4A0A10u;
            goto label_4a0a10;
        }
    }
    ctx->pc = 0x4A0984u;
    // 0x4a0984: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a0984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a0988: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x4a0988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x4a098c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a0990: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a0990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a0994: 0x800008  jr          $a0
    ctx->pc = 0x4A0994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A099Cu: goto label_4a099c;
            case 0x4A09C4u: goto label_4a09c4;
            case 0x4A0A00u: goto label_4a0a00;
            case 0x4A0A10u: goto label_4a0a10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A099Cu;
label_4a099c:
    // 0x4a099c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A099Cu;
    SET_GPR_U32(ctx, 31, 0x4A09A4u);
    ctx->pc = 0x4A09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A099Cu;
    // 0x4a09a0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A099Cu, 0x4A09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A09A4u;
label_4a09a4:
    // 0x4a09a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4a09a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a09a8: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x4a09a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4a09ac: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A09ACu;
    {
        const bool branch_taken_0x4a09ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A09ACu;
        // 0x4a09b0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a09ac) {
            ctx->pc = 0x4A0A18u;
            goto label_4a0a18;
        }
    }
    ctx->pc = 0x4A09B4u;
    // 0x4a09b4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a09b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a09b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a09b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a09bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A09BCu;
    {
        const bool branch_taken_0x4a09bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A09BCu;
        // 0x4a09c0: 0x24070023  addiu       $a3, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a09bc) {
            ctx->pc = 0x4A09E8u;
            goto label_4a09e8;
        }
    }
    ctx->pc = 0x4A09C4u;
label_4a09c4:
    // 0x4a09c4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A09C4u;
    SET_GPR_U32(ctx, 31, 0x4A09CCu);
    ctx->pc = 0x4A09C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A09C4u;
    // 0x4a09c8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A09C4u, 0x4A09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A09CCu;
label_4a09cc:
    // 0x4a09cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4a09ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a09d0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x4a09d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4a09d4: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A09D4u;
    {
        const bool branch_taken_0x4a09d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A09D4u;
        // 0x4a09d8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a09d4) {
            ctx->pc = 0x4A0A18u;
            goto label_4a0a18;
        }
    }
    ctx->pc = 0x4A09DCu;
    // 0x4a09dc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a09dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a09e0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a09e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a09e4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x4a09e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4a09e8:
    // 0x4a09e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a09e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a09ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a09ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a09f0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A09F0u;
    SET_GPR_U32(ctx, 31, 0x4A09F8u);
    ctx->pc = 0x4A09F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A09F0u;
    // 0x4a09f4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A09F0u, 0x4A09F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A09F8u;
label_4a09f8:
    // 0x4a09f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A09F8u;
    {
        const bool branch_taken_0x4a09f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A09F8u;
        // 0x4a09fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a09f8) {
            ctx->pc = 0x4A0A1Cu;
            goto label_4a0a1c;
        }
    }
    ctx->pc = 0x4A0A00u;
label_4a0a00:
    // 0x4a0a00: 0xc128086  jal         func_4A0218
    ctx->pc = 0x4A0A00u;
    SET_GPR_U32(ctx, 31, 0x4A0A08u);
    ctx->pc = 0x4A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A00u;
    // 0x4a0a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0218u, 0x4A0A00u, 0x4A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A08u;
label_4a0a08:
    // 0x4a0a08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0A08u;
    {
        const bool branch_taken_0x4a0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A08u;
        // 0x4a0a0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0a08) {
            ctx->pc = 0x4A0A1Cu;
            goto label_4a0a1c;
        }
    }
    ctx->pc = 0x4A0A10u;
label_4a0a10:
    // 0x4a0a10: 0xc128086  jal         func_4A0218
    ctx->pc = 0x4A0A10u;
    SET_GPR_U32(ctx, 31, 0x4A0A18u);
    ctx->pc = 0x4A0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A10u;
    // 0x4a0a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0218u, 0x4A0A10u, 0x4A0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A18u;
label_4a0a18:
    // 0x4a0a18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a0a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4a0a1c:
    // 0x4a0a1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0a20: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A20u;
        // 0x4a0a24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0A28u;
}

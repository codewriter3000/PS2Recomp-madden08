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

// Function: FUN_00605c38
// Address: 0x605c38 - 0x606040
void FUN_00605c38_0x605c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605c38_0x605c38");
#endif

    switch (ctx->pc) {
        case 0x605c7cu: goto label_605c7c;
        case 0x605cd8u: goto label_605cd8;
        case 0x605d54u: goto label_605d54;
        case 0x605d74u: goto label_605d74;
        case 0x605d80u: goto label_605d80;
        case 0x605d9cu: goto label_605d9c;
        case 0x605decu: goto label_605dec;
        case 0x605e0cu: goto label_605e0c;
        case 0x605e38u: goto label_605e38;
        case 0x605e54u: goto label_605e54;
        case 0x605e68u: goto label_605e68;
        case 0x605e9cu: goto label_605e9c;
        case 0x605eb4u: goto label_605eb4;
        case 0x605ec8u: goto label_605ec8;
        case 0x605ed8u: goto label_605ed8;
        case 0x605efcu: goto label_605efc;
        case 0x605f14u: goto label_605f14;
        case 0x605f2cu: goto label_605f2c;
        case 0x605f6cu: goto label_605f6c;
        case 0x605f9cu: goto label_605f9c;
        case 0x605fc0u: goto label_605fc0;
        case 0x605fd4u: goto label_605fd4;
        case 0x605ff0u: goto label_605ff0;
        case 0x606000u: goto label_606000;
        default: break;
    }

    ctx->pc = 0x605c38u;

    // 0x605c38: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x605c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x605c3c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x605c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x605c40: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x605c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x605c44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x605c44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605c48: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x605c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x605c4c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x605c4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605c50: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x605c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x605c54: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x605c54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605c58: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x605c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x605c5c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x605c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x605c60: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x605c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x605c64: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x605c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x605c68: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x605c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x605c6c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x605c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x605c70: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x605c70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x605c74: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x605C74u;
    SET_GPR_U32(ctx, 31, 0x605C7Cu);
    ctx->pc = 0x605C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605C74u;
    // 0x605c78: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x605C74u, 0x605C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605C7Cu;
label_605c7c:
    // 0x605c7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x605c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x605c80: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x605c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x605c84: 0x106200d8  beq         $v1, $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x605C84u;
    {
        const bool branch_taken_0x605c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x605C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605C84u;
        // 0x605c88: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605c84) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605C8Cu;
    // 0x605c8c: 0x106200d6  beq         $v1, $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x605C8Cu;
    {
        const bool branch_taken_0x605c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x605C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605C8Cu;
        // 0x605c90: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605c8c) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605C94u;
    // 0x605c94: 0x106200d4  beq         $v1, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x605C94u;
    {
        const bool branch_taken_0x605c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x605c94) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605C9Cu;
    // 0x605c9c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x605c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x605ca0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x605ca0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x605ca4: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x605ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x605ca8: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x605ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x605cac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x605CACu;
    {
        const bool branch_taken_0x605cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605CACu;
        // 0x605cb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605cac) {
            ctx->pc = 0x605CF0u;
            goto label_605cf0;
        }
    }
    ctx->pc = 0x605CB4u;
    // 0x605cb4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x605cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x605cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x605cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x605cbc: 0x24420240  addiu       $v0, $v0, 0x240
    ctx->pc = 0x605cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 576));
    // 0x605cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x605cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x605cc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x605cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x605cc8: 0x800008  jr          $a0
    ctx->pc = 0x605CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x605CD0u: goto label_605cd0;
            case 0x605CF0u: goto label_605cf0;
            case 0x605CF4u: goto label_605cf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605CC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x605CD0u;
label_605cd0:
    // 0x605cd0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x605CD0u;
    SET_GPR_U32(ctx, 31, 0x605CD8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x605CD0u, 0x605CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605CD8u;
label_605cd8:
    // 0x605cd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x605CD8u;
    {
        const bool branch_taken_0x605cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605CD8u;
        // 0x605cdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605cd8) {
            ctx->pc = 0x605CF4u;
            goto label_605cf4;
        }
    }
    ctx->pc = 0x605CE0u;
    // 0x605ce0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x605ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x605ce4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x605ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x605ce8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x605CE8u;
    {
        const bool branch_taken_0x605ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605CE8u;
        // 0x605cec: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605ce8) {
            ctx->pc = 0x605CF4u;
            goto label_605cf4;
        }
    }
    ctx->pc = 0x605CF0u;
label_605cf0:
    // 0x605cf0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x605cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_605cf4:
    // 0x605cf4: 0x10a000bc  beqz        $a1, . + 4 + (0xBC << 2)
    ctx->pc = 0x605CF4u;
    {
        const bool branch_taken_0x605cf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x605cf4) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605CFCu;
    // 0x605cfc: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x605cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x605d00: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x605d00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x605d04: 0x2883001b  slti        $v1, $a0, 0x1B
    ctx->pc = 0x605d04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x605d08: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x605D08u;
    {
        const bool branch_taken_0x605d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x605D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605D08u;
        // 0x605d0c: 0x28820019  slti        $v0, $a0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605d08) {
            ctx->pc = 0x605D2Cu;
            goto label_605d2c;
        }
    }
    ctx->pc = 0x605D10u;
    // 0x605d10: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x605d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x605d14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x605D14u;
    {
        const bool branch_taken_0x605d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605D14u;
        // 0x605d18: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605d14) {
            ctx->pc = 0x605D3Cu;
            goto label_605d3c;
        }
    }
    ctx->pc = 0x605D1Cu;
    // 0x605d1c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x605D1Cu;
    {
        const bool branch_taken_0x605d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x605d1c) {
            ctx->pc = 0x605D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605D1Cu;
            // 0x605d20: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605D40u;
            goto label_605d40;
        }
    }
    ctx->pc = 0x605D24u;
    // 0x605d24: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x605D24u;
    {
        const bool branch_taken_0x605d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x605d24) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605D2Cu;
label_605d2c:
    // 0x605d2c: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x605D2Cu;
    {
        const bool branch_taken_0x605d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605D2Cu;
        // 0x605d30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605d2c) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605D34u;
    // 0x605d34: 0x108200ac  beq         $a0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x605D34u;
    {
        const bool branch_taken_0x605d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x605d34) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605D3Cu;
label_605d3c:
    // 0x605d3c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x605d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_605d40:
    // 0x605d40: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x605d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x605d44: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x605D44u;
    {
        const bool branch_taken_0x605d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x605d44) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605D4Cu;
    // 0x605d4c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x605D4Cu;
    SET_GPR_U32(ctx, 31, 0x605D54u);
    ctx->pc = 0x605D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605D4Cu;
    // 0x605d50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x605D4Cu, 0x605D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605D54u;
label_605d54:
    // 0x605d54: 0x144000a4  bnez        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x605D54u;
    {
        const bool branch_taken_0x605d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605D54u;
        // 0x605d58: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605d54) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605D5Cu;
    // 0x605d5c: 0x269501b0  addiu       $s5, $s4, 0x1B0
    ctx->pc = 0x605d5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x605d60: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x605d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x605d64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x605d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605d68: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x605d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605d6c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x605D6Cu;
    SET_GPR_U32(ctx, 31, 0x605D74u);
    ctx->pc = 0x605D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605D6Cu;
    // 0x605d70: 0x8eb70018  lw          $s7, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x605D6Cu, 0x605D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605D74u;
label_605d74:
    // 0x605d74: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x605d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x605d78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x605D78u;
    SET_GPR_U32(ctx, 31, 0x605D80u);
    ctx->pc = 0x605D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605D78u;
    // 0x605d7c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x605D78u, 0x605D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605D80u;
label_605d80:
    // 0x605d80: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x605d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x605d84: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x605d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x605d88: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x605D88u;
    {
        const bool branch_taken_0x605d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x605D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605D88u;
        // 0x605d8c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605d88) {
            ctx->pc = 0x605DACu;
            goto label_605dac;
        }
    }
    ctx->pc = 0x605D90u;
    // 0x605d90: 0x8e84020c  lw          $a0, 0x20C($s4)
    ctx->pc = 0x605d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 524)));
    // 0x605d94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605D94u;
    SET_GPR_U32(ctx, 31, 0x605D9Cu);
    ctx->pc = 0x605D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605D94u;
    // 0x605d98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605D94u, 0x605D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605D9Cu;
label_605d9c:
    // 0x605d9c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x605d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x605da0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x605da0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605da4: 0x14600099  bnez        $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x605DA4u;
    {
        const bool branch_taken_0x605da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x605DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605DA4u;
        // 0x605da8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605da4) {
            ctx->pc = 0x60600Cu;
            goto label_60600c;
        }
    }
    ctx->pc = 0x605DACu;
label_605dac:
    // 0x605dac: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x605dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x605db0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x605db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x605db4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x605DB4u;
    {
        const bool branch_taken_0x605db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x605DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605DB4u;
        // 0x605db8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605db4) {
            ctx->pc = 0x605DC8u;
            goto label_605dc8;
        }
    }
    ctx->pc = 0x605DBCu;
    // 0x605dbc: 0x8e820400  lw          $v0, 0x400($s4)
    ctx->pc = 0x605dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x605dc0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x605dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x605dc4: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x605dc4u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_605dc8:
    // 0x605dc8: 0x3c10001c  lui         $s0, 0x1C
    ctx->pc = 0x605dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28 << 16));
    // 0x605dcc: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x605dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x605dd0: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x605dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x605dd4: 0x361071c7  ori         $s0, $s0, 0x71C7
    ctx->pc = 0x605dd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29127);
    // 0x605dd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x605dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ddc: 0x56800b  movn        $s0, $v0, $s6
    ctx->pc = 0x605ddcu;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x605de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x605de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605de4: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x605DE4u;
    SET_GPR_U32(ctx, 31, 0x605DECu);
    ctx->pc = 0x605DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605DE4u;
    // 0x605de8: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x605DE4u, 0x605DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605DECu;
label_605dec:
    // 0x605dec: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x605decu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x605df0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x605df0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x605df4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x605df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605df8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x605df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x605dfc: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x605dfcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x605e00: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x605e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x605e04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605E04u;
    SET_GPR_U32(ctx, 31, 0x605E0Cu);
    ctx->pc = 0x605E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605E04u;
    // 0x605e08: 0x912024  and         $a0, $a0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605E04u, 0x605E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605E0Cu;
label_605e0c:
    // 0x605e0c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x605e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x605e10: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x605E10u;
    {
        const bool branch_taken_0x605e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605E10u;
        // 0x605e14: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605e10) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605E18u;
    // 0x605e18: 0x92430214  lbu         $v1, 0x214($s2)
    ctx->pc = 0x605e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 532)));
    // 0x605e1c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x605e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x605e20: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x605E20u;
    {
        const bool branch_taken_0x605e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x605E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605E20u;
        // 0x605e24: 0x519824  and         $s3, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605e20) {
            ctx->pc = 0x605E84u;
            goto label_605e84;
        }
    }
    ctx->pc = 0x605E28u;
    // 0x605e28: 0x8e44020c  lw          $a0, 0x20C($s2)
    ctx->pc = 0x605e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x605e2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x605e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605e30: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605E30u;
    SET_GPR_U32(ctx, 31, 0x605E38u);
    ctx->pc = 0x605E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605E30u;
    // 0x605e34: 0x3c10005c  lui         $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605E30u, 0x605E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605E38u;
label_605e38:
    // 0x605e38: 0x361071c6  ori         $s0, $s0, 0x71C6
    ctx->pc = 0x605e38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29126);
    // 0x605e3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x605e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605e40: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x605E40u;
    {
        const bool branch_taken_0x605e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605E40u;
        // 0x605e44: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605e40) {
            ctx->pc = 0x605E88u;
            goto label_605e88;
        }
    }
    ctx->pc = 0x605E48u;
    // 0x605e48: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x605e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x605e4c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605E4Cu;
    SET_GPR_U32(ctx, 31, 0x605E54u);
    ctx->pc = 0x605E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605E4Cu;
    // 0x605e50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605E4Cu, 0x605E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605E54u;
label_605e54:
    // 0x605e54: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x605e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605e58: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x605E58u;
    {
        const bool branch_taken_0x605e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x605e58) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605E60u;
    // 0x605e60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x605E60u;
    SET_GPR_U32(ctx, 31, 0x605E68u);
    ctx->pc = 0x605E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605E60u;
    // 0x605e64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x605E60u, 0x605E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605E68u;
label_605e68:
    // 0x605e68: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x605e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x605e6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x605e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x605e70: 0x0  nop
    ctx->pc = 0x605e70u;
    // NOP
    // 0x605e74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x605e74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x605e78: 0x0  nop
    ctx->pc = 0x605e78u;
    // NOP
    // 0x605e7c: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x605E7Cu;
    {
        const bool branch_taken_0x605e7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x605e7c) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605E84u;
label_605e84:
    // 0x605e84: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x605e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_605e88:
    // 0x605e88: 0x3c01408d  lui         $at, 0x408D
    ctx->pc = 0x605e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16525 << 16));
    // 0x605e8c: 0x34211eb7  ori         $at, $at, 0x1EB7
    ctx->pc = 0x605e8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7863);
    // 0x605e90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x605e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x605e94: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x605E94u;
    SET_GPR_U32(ctx, 31, 0x605E9Cu);
    ctx->pc = 0x605E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605E94u;
    // 0x605e98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x605E94u, 0x605E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605E9Cu;
label_605e9c:
    // 0x605e9c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x605e9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x605ea0: 0x0  nop
    ctx->pc = 0x605ea0u;
    // NOP
    // 0x605ea4: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x605EA4u;
    {
        const bool branch_taken_0x605ea4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x605EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605EA4u;
        // 0x605ea8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605ea4) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605EACu;
    // 0x605eac: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x605EACu;
    SET_GPR_U32(ctx, 31, 0x605EB4u);
    ctx->pc = 0x605EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605EACu;
    // 0x605eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x605EACu, 0x605EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605EB4u;
label_605eb4:
    // 0x605eb4: 0x8eb00018  lw          $s0, 0x18($s5)
    ctx->pc = 0x605eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x605eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x605eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ec0: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x605EC0u;
    SET_GPR_U32(ctx, 31, 0x605EC8u);
    ctx->pc = 0x605EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605EC0u;
    // 0x605ec4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x605EC0u, 0x605EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605EC8u;
label_605ec8:
    // 0x605ec8: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x605ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x605ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x605eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ed0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605ED0u;
    SET_GPR_U32(ctx, 31, 0x605ED8u);
    ctx->pc = 0x605ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605ED0u;
    // 0x605ed4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605ED0u, 0x605ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605ED8u;
label_605ed8:
    // 0x605ed8: 0x16c00035  bnez        $s6, . + 4 + (0x35 << 2)
    ctx->pc = 0x605ED8u;
    {
        const bool branch_taken_0x605ed8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x605EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605ED8u;
        // 0x605edc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605ed8) {
            ctx->pc = 0x605FB0u;
            goto label_605fb0;
        }
    }
    ctx->pc = 0x605EE0u;
    // 0x605ee0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x605ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x605ee4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x605ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x605ee8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x605ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605eec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x605eecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ef0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x605ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605ef4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x605EF4u;
    SET_GPR_U32(ctx, 31, 0x605EFCu);
    ctx->pc = 0x605EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605EF4u;
    // 0x605ef8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x605EF4u, 0x605EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605EFCu;
label_605efc:
    // 0x605efc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x605efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x605f00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x605f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605f04: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x605f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605f0c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x605F0Cu;
    SET_GPR_U32(ctx, 31, 0x605F14u);
    ctx->pc = 0x605F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605F0Cu;
    // 0x605f10: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x605F0Cu, 0x605F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605F14u;
label_605f14:
    // 0x605f14: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x605f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x605f18: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x605f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x605f1c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x605F1Cu;
    {
        const bool branch_taken_0x605f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605f1c) {
            ctx->pc = 0x605F54u;
            goto label_605f54;
        }
    }
    ctx->pc = 0x605F24u;
    // 0x605f24: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x605F24u;
    SET_GPR_U32(ctx, 31, 0x605F2Cu);
    ctx->pc = 0x605F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605F24u;
    // 0x605f28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x605F24u, 0x605F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605F2Cu;
label_605f2c:
    // 0x605f2c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x605f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x605f30: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x605f30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x605f34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x605f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x605f38: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x605f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x605f3c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x605f3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x605f40: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x605f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x605f44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x605f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x605f48: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x605f48u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x605f4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x605F4Cu;
    {
        const bool branch_taken_0x605f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605F4Cu;
        // 0x605f50: 0x46020500  add.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605f4c) {
            ctx->pc = 0x605F60u;
            goto label_605f60;
        }
    }
    ctx->pc = 0x605F54u;
label_605f54:
    // 0x605f54: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x605f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x605f58: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x605f58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x605f5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x605f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_605f60:
    // 0x605f60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x605f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605f64: 0xc1810be  jal         func_6042F8
    ctx->pc = 0x605F64u;
    SET_GPR_U32(ctx, 31, 0x605F6Cu);
    ctx->pc = 0x605F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605F64u;
    // 0x605f68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6042F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6042F8u, 0x605F64u, 0x605F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605F6Cu;
label_605f6c:
    // 0x605f6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x605F6Cu;
    {
        const bool branch_taken_0x605f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605f6c) {
            ctx->pc = 0x605F88u;
            goto label_605f88;
        }
    }
    ctx->pc = 0x605F74u;
    // 0x605f74: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x605f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x605f78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x605f78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x605f7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x605f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x605f80: 0x0  nop
    ctx->pc = 0x605f80u;
    // NOP
    // 0x605f84: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x605f84u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_605f88:
    // 0x605f88: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x605F88u;
    {
        const bool branch_taken_0x605f88 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x605F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605F88u;
        // 0x605f8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605f88) {
            ctx->pc = 0x605FB4u;
            goto label_605fb4;
        }
    }
    ctx->pc = 0x605F90u;
    // 0x605f90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x605f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605f94: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x605F94u;
    SET_GPR_U32(ctx, 31, 0x605F9Cu);
    ctx->pc = 0x605F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605F94u;
    // 0x605f98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x605F94u, 0x605F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605F9Cu;
label_605f9c:
    // 0x605f9c: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x605f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x605fa0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x605fa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x605fa4: 0x0  nop
    ctx->pc = 0x605fa4u;
    // NOP
    // 0x605fa8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x605FA8u;
    {
        const bool branch_taken_0x605fa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x605fa8) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605FB0u;
label_605fb0:
    // 0x605fb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x605fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_605fb4:
    // 0x605fb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x605fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605fb8: 0xc17ed00  jal         func_5FB400
    ctx->pc = 0x605FB8u;
    SET_GPR_U32(ctx, 31, 0x605FC0u);
    ctx->pc = 0x605FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605FB8u;
    // 0x605fbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FB400u, 0x605FB8u, 0x605FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605FC0u;
label_605fc0:
    // 0x605fc0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x605FC0u;
    {
        const bool branch_taken_0x605fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605FC0u;
        // 0x605fc4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605fc0) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605FC8u;
    // 0x605fc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x605fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605fcc: 0xc1810be  jal         func_6042F8
    ctx->pc = 0x605FCCu;
    SET_GPR_U32(ctx, 31, 0x605FD4u);
    ctx->pc = 0x605FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605FCCu;
    // 0x605fd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6042F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6042F8u, 0x605FCCu, 0x605FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605FD4u;
label_605fd4:
    // 0x605fd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x605FD4u;
    {
        const bool branch_taken_0x605fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605FD4u;
        // 0x605fd8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605fd4) {
            ctx->pc = 0x605FE8u;
            goto label_605fe8;
        }
    }
    ctx->pc = 0x605FDCu;
    // 0x605fdc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x605fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x605fe0: 0x344271c7  ori         $v0, $v0, 0x71C7
    ctx->pc = 0x605fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29127);
    // 0x605fe4: 0x51f02a  slt         $fp, $v0, $s1
    ctx->pc = 0x605fe4u;
    SET_GPR_U64(ctx, 30, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_605fe8:
    // 0x605fe8: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x605FE8u;
    SET_GPR_U32(ctx, 31, 0x605FF0u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x605FE8u, 0x605FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605FF0u;
label_605ff0:
    // 0x605ff0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x605FF0u;
    {
        const bool branch_taken_0x605ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605FF0u;
        // 0x605ff4: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605ff0) {
            ctx->pc = 0x60600Cu;
            goto label_60600c;
        }
    }
    ctx->pc = 0x605FF8u;
    // 0x605ff8: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x605FF8u;
    SET_GPR_U32(ctx, 31, 0x606000u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x605FF8u, 0x606000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606000u;
label_606000:
    // 0x606000: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x606000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x606004: 0x2f00a  movz        $fp, $zero, $v0
    ctx->pc = 0x606004u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
    // 0x606008: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x606008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_60600c:
    // 0x60600c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x60600cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x606010: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x606010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x606014: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x606014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x606018: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x606018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60601c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x60601cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x606020: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x606020u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x606024: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x606024u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x606028: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x606028u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60602c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x60602cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x606030: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x606030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x606034: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x606034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x606038: 0x3e00008  jr          $ra
    ctx->pc = 0x606038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606038u;
        // 0x60603c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606040u;
}

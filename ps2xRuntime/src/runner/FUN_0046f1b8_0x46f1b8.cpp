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

// Function: FUN_0046f1b8
// Address: 0x46f1b8 - 0x46f4a8
void FUN_0046f1b8_0x46f1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f1b8_0x46f1b8");
#endif

    switch (ctx->pc) {
        case 0x46f1f4u: goto label_46f1f4;
        case 0x46f204u: goto label_46f204;
        case 0x46f20cu: goto label_46f20c;
        case 0x46f220u: goto label_46f220;
        case 0x46f228u: goto label_46f228;
        case 0x46f244u: goto label_46f244;
        case 0x46f25cu: goto label_46f25c;
        case 0x46f268u: goto label_46f268;
        case 0x46f270u: goto label_46f270;
        case 0x46f30cu: goto label_46f30c;
        case 0x46f37cu: goto label_46f37c;
        case 0x46f394u: goto label_46f394;
        case 0x46f3a0u: goto label_46f3a0;
        case 0x46f3a8u: goto label_46f3a8;
        case 0x46f41cu: goto label_46f41c;
        default: break;
    }

    ctx->pc = 0x46f1b8u;

    // 0x46f1b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x46f1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x46f1bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46f1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f1c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x46f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46f1c4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x46f1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x46f1c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46f1c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f1cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x46f1d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x46f1d4: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x46f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x46f1d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x46f1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x46f1dc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46f1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x46f1e0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x46f1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x46f1e4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x46f1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x46f1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f1ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46F1ECu;
    SET_GPR_U32(ctx, 31, 0x46F1F4u);
    ctx->pc = 0x46F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F1ECu;
    // 0x46f1f0: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46F1ECu, 0x46F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F1F4u;
label_46f1f4:
    // 0x46f1f4: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x46f1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x46f1f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46f1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f1fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46F1FCu;
    SET_GPR_U32(ctx, 31, 0x46F204u);
    ctx->pc = 0x46F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F1FCu;
    // 0x46f200: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46F1FCu, 0x46F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F204u;
label_46f204:
    // 0x46f204: 0xc15709a  jal         func_55C268
    ctx->pc = 0x46F204u;
    SET_GPR_U32(ctx, 31, 0x46F20Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x46F204u, 0x46F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F20Cu;
label_46f20c:
    // 0x46f20c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x46f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46f210: 0x1443009b  bne         $v0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x46F210u;
    {
        const bool branch_taken_0x46f210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F210u;
        // 0x46f214: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f210) {
            ctx->pc = 0x46F480u;
            goto label_46f480;
        }
    }
    ctx->pc = 0x46F218u;
    // 0x46f218: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46F218u;
    SET_GPR_U32(ctx, 31, 0x46F220u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46F218u, 0x46F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F220u;
label_46f220:
    // 0x46f220: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x46F220u;
    SET_GPR_U32(ctx, 31, 0x46F228u);
    ctx->pc = 0x46F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F220u;
    // 0x46f224: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x46F220u, 0x46F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F228u;
label_46f228:
    // 0x46f228: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x46f228u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f22c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x46f22cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f230: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46f230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f234: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x46f234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f238: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x46f238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f23c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46F23Cu;
    SET_GPR_U32(ctx, 31, 0x46F244u);
    ctx->pc = 0x46F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F23Cu;
    // 0x46f240: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46F23Cu, 0x46F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F244u;
label_46f244:
    // 0x46f244: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x46F244u;
    {
        const bool branch_taken_0x46f244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F244u;
        // 0x46f248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f244) {
            ctx->pc = 0x46F36Cu;
            goto label_46f36c;
        }
    }
    ctx->pc = 0x46F24Cu;
    // 0x46f24c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x46f24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46f250: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x46f250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46f254: 0xc1d0816  jal         func_742058
    ctx->pc = 0x46F254u;
    SET_GPR_U32(ctx, 31, 0x46F25Cu);
    ctx->pc = 0x46F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F254u;
    // 0x46f258: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x46F254u, 0x46F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F25Cu;
label_46f25c:
    // 0x46f25c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x46f25cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46f260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x46f260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f264: 0x0  nop
    ctx->pc = 0x46f264u;
    // NOP
label_46f268:
    // 0x46f268: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46F268u;
    SET_GPR_U32(ctx, 31, 0x46F270u);
    ctx->pc = 0x46F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F268u;
    // 0x46f26c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46F268u, 0x46F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F270u;
label_46f270:
    // 0x46f270: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x46f270u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f274: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x46f274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x46f278: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x46f278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x46f27c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x46F27Cu;
    {
        const bool branch_taken_0x46f27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F27Cu;
        // 0x46f280: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f27c) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F284u;
    // 0x46f284: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46f284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x46f288: 0x24425350  addiu       $v0, $v0, 0x5350
    ctx->pc = 0x46f288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21328));
    // 0x46f28c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46f28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46f290: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46f290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46f294: 0x800008  jr          $a0
    ctx->pc = 0x46F294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46F29Cu: goto label_46f29c;
            case 0x46F2ACu: goto label_46f2ac;
            case 0x46F2C0u: goto label_46f2c0;
            case 0x46F2D4u: goto label_46f2d4;
            case 0x46F2E4u: goto label_46f2e4;
            case 0x46F2F8u: goto label_46f2f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F294u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46F29Cu;
label_46f29c:
    // 0x46f29c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x46f29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x46f2a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f2a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f2a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x46F2A4u;
    {
        const bool branch_taken_0x46f2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f2a4) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F2ACu;
label_46f2ac:
    // 0x46f2ac: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x46f2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x46f2b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46f2b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46f2b4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f2b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f2b8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x46F2B8u;
    {
        const bool branch_taken_0x46f2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f2b8) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F2C0u;
label_46f2c0:
    // 0x46f2c0: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x46f2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x46f2c4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x46f2c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x46f2c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f2cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x46F2CCu;
    {
        const bool branch_taken_0x46f2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f2cc) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F2D4u;
label_46f2d4:
    // 0x46f2d4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x46f2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x46f2d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f2d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f2dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46F2DCu;
    {
        const bool branch_taken_0x46f2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f2dc) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F2E4u;
label_46f2e4:
    // 0x46f2e4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x46f2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x46f2e8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x46f2e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x46f2ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f2f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46F2F0u;
    {
        const bool branch_taken_0x46f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f2f0) {
            ctx->pc = 0x46F304u;
            goto label_46f304;
        }
    }
    ctx->pc = 0x46F2F8u;
label_46f2f8:
    // 0x46f2f8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46f2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46f2fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46f2fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46f300: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_46f304:
    // 0x46f304: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x46F304u;
    SET_GPR_U32(ctx, 31, 0x46F30Cu);
    ctx->pc = 0x46F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F304u;
    // 0x46f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x46F304u, 0x46F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F30Cu;
label_46f30c:
    // 0x46f30c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x46f30cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46f310: 0x0  nop
    ctx->pc = 0x46f310u;
    // NOP
    // 0x46f314: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x46F314u;
    {
        const bool branch_taken_0x46f314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F314u;
        // 0x46f318: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f314) {
            ctx->pc = 0x46F358u;
            goto label_46f358;
        }
    }
    ctx->pc = 0x46F31Cu;
    // 0x46f31c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x46f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x46f320: 0x2641018  mult        $v0, $s3, $a0
    ctx->pc = 0x46f320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46f324: 0x2652818  mult        $a1, $s3, $a1
    ctx->pc = 0x46f324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x46f328: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x46f328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f32c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x46f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x46f330: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x46f330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f334: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x46f334u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x46f338: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x46f338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x46f33c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x46f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x46f340: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x46f340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x46f344: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x46f344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x46f348: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x46f348u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x46f34c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46f350: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F350u;
    {
        const bool branch_taken_0x46f350 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F350u;
        // 0x46f354: 0xac47002c  sw          $a3, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f350) {
            ctx->pc = 0x46F36Cu;
            goto label_46f36c;
        }
    }
    ctx->pc = 0x46F358u;
label_46f358:
    // 0x46f358: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x46f358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46f35c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x46f35cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46f360: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x46f360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46f364: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x46F364u;
    {
        const bool branch_taken_0x46f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F364u;
        // 0x46f368: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f364) {
            ctx->pc = 0x46F268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46f268;
        }
    }
    ctx->pc = 0x46F36Cu;
label_46f36c:
    // 0x46f36c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46f36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f370: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x46f370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f374: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46F374u;
    SET_GPR_U32(ctx, 31, 0x46F37Cu);
    ctx->pc = 0x46F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F374u;
    // 0x46f378: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46F374u, 0x46F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F37Cu;
label_46f37c:
    // 0x46f37c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x46F37Cu;
    {
        const bool branch_taken_0x46f37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F37Cu;
        // 0x46f380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f37c) {
            ctx->pc = 0x46F47Cu;
            goto label_46f47c;
        }
    }
    ctx->pc = 0x46F384u;
    // 0x46f384: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x46f384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46f388: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x46f388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46f38c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x46F38Cu;
    SET_GPR_U32(ctx, 31, 0x46F394u);
    ctx->pc = 0x46F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F38Cu;
    // 0x46f390: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x46F38Cu, 0x46F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F394u;
label_46f394:
    // 0x46f394: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x46f394u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46f398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x46f398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f39c: 0x0  nop
    ctx->pc = 0x46f39cu;
    // NOP
label_46f3a0:
    // 0x46f3a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46F3A0u;
    SET_GPR_U32(ctx, 31, 0x46F3A8u);
    ctx->pc = 0x46F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F3A0u;
    // 0x46f3a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46F3A0u, 0x46F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F3A8u;
label_46f3a8:
    // 0x46f3a8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x46f3a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f3ac: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x46f3acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x46f3b0: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x46f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x46f3b4: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x46f3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x46f3b8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x46F3B8u;
    {
        const bool branch_taken_0x46f3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F3B8u;
        // 0x46f3bc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f3b8) {
            ctx->pc = 0x46F414u;
            goto label_46f414;
        }
    }
    ctx->pc = 0x46F3C0u;
    // 0x46f3c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46f3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x46f3c4: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x46f3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x46f3c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46f3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46f3cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46f3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46f3d0: 0x800008  jr          $a0
    ctx->pc = 0x46F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46F3D8u: goto label_46f3d8;
            case 0x46F3E8u: goto label_46f3e8;
            case 0x46F3F8u: goto label_46f3f8;
            case 0x46F408u: goto label_46f408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F3D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46F3D8u;
label_46f3d8:
    // 0x46f3d8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x46f3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x46f3dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f3e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x46F3E0u;
    {
        const bool branch_taken_0x46f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f3e0) {
            ctx->pc = 0x46F414u;
            goto label_46f414;
        }
    }
    ctx->pc = 0x46F3E8u;
label_46f3e8:
    // 0x46f3e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x46f3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x46f3ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f3ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f3f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x46F3F0u;
    {
        const bool branch_taken_0x46f3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f3f0) {
            ctx->pc = 0x46F414u;
            goto label_46f414;
        }
    }
    ctx->pc = 0x46F3F8u;
label_46f3f8:
    // 0x46f3f8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x46f3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x46f3fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f3fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46f400: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46F400u;
    {
        const bool branch_taken_0x46f400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f400) {
            ctx->pc = 0x46F414u;
            goto label_46f414;
        }
    }
    ctx->pc = 0x46F408u;
label_46f408:
    // 0x46f408: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46f408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46f40c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46f40cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46f410: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46f410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_46f414:
    // 0x46f414: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x46F414u;
    SET_GPR_U32(ctx, 31, 0x46F41Cu);
    ctx->pc = 0x46F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F414u;
    // 0x46f418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x46F414u, 0x46F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F41Cu;
label_46f41c:
    // 0x46f41c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x46f41cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46f420: 0x0  nop
    ctx->pc = 0x46f420u;
    // NOP
    // 0x46f424: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x46F424u;
    {
        const bool branch_taken_0x46f424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F424u;
        // 0x46f428: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f424) {
            ctx->pc = 0x46F468u;
            goto label_46f468;
        }
    }
    ctx->pc = 0x46F42Cu;
    // 0x46f42c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x46f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x46f430: 0x2841018  mult        $v0, $s4, $a0
    ctx->pc = 0x46f430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46f434: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x46f434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x46f438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x46f438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f43c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x46f43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x46f440: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x46f440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f444: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x46f444u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x46f448: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x46f448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x46f44c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x46f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x46f450: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x46f450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x46f454: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x46f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x46f458: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x46f458u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x46f45c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46f460: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F460u;
    {
        const bool branch_taken_0x46f460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F460u;
        // 0x46f464: 0xac47002c  sw          $a3, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f460) {
            ctx->pc = 0x46F47Cu;
            goto label_46f47c;
        }
    }
    ctx->pc = 0x46F468u;
label_46f468:
    // 0x46f468: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x46f468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46f46c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x46f46cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46f470: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x46f470u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46f474: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x46F474u;
    {
        const bool branch_taken_0x46f474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F474u;
        // 0x46f478: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f474) {
            ctx->pc = 0x46F3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46f3a0;
        }
    }
    ctx->pc = 0x46F47Cu;
label_46f47c:
    // 0x46f47c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x46f47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_46f480:
    // 0x46f480: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46f480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46f484: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x46f484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46f488: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x46f488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46f48c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x46f48cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46f490: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x46f490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46f494: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x46f494u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f49c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x46f49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46f4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x46F4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F4A0u;
        // 0x46f4a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F4A8u;
}

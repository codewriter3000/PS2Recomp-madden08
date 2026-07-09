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

// Function: FUN_0029fff8
// Address: 0x29fff8 - 0x2a0448
void FUN_0029fff8_0x29fff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029fff8_0x29fff8");
#endif

    switch (ctx->pc) {
        case 0x2a006cu: goto label_2a006c;
        case 0x2a00c0u: goto label_2a00c0;
        case 0x2a0148u: goto label_2a0148;
        case 0x2a017cu: goto label_2a017c;
        case 0x2a01a4u: goto label_2a01a4;
        case 0x2a01d0u: goto label_2a01d0;
        case 0x2a01fcu: goto label_2a01fc;
        case 0x2a0204u: goto label_2a0204;
        case 0x2a0304u: goto label_2a0304;
        case 0x2a0334u: goto label_2a0334;
        case 0x2a0360u: goto label_2a0360;
        case 0x2a0374u: goto label_2a0374;
        case 0x2a0388u: goto label_2a0388;
        case 0x2a03a0u: goto label_2a03a0;
        case 0x2a03b8u: goto label_2a03b8;
        case 0x2a03d0u: goto label_2a03d0;
        case 0x2a03e8u: goto label_2a03e8;
        case 0x2a03f8u: goto label_2a03f8;
        case 0x2a0408u: goto label_2a0408;
        case 0x2a0418u: goto label_2a0418;
        default: break;
    }

    ctx->pc = 0x29fff8u;

    // 0x29fff8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x29fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x29fffc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x29fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a0000: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2a0000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a0004: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2a0004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x2a0008: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2a0008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x2a000c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a000cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0010: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2a0010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x2a0014: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2a0014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x2a0018: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a0018u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a001c: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2a001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x2a0020: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2a0020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0024: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x2a0024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x2a0028: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2a0028u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a002c: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x2a002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x2a0030: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2a0030u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0034: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2a0034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x2a0038: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a0038u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a003c: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x2a003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x2a0040: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2a0040u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0044: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2a0044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x2a0048: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2a0048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2a004c: 0xafaa00f8  sw          $t2, 0xF8($sp)
    ctx->pc = 0x2a004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 10));
    // 0x2a0050: 0xafab00fc  sw          $t3, 0xFC($sp)
    ctx->pc = 0x2a0050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 11));
    // 0x2a0054: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x2a0054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x2a0058: 0x8fb301a8  lw          $s3, 0x1A8($sp)
    ctx->pc = 0x2a0058u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x2a005c: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x2a005cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x2a0060: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x2a0060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x2a0064: 0xc0a13c4  jal         func_284F10
    ctx->pc = 0x2A0064u;
    SET_GPR_U32(ctx, 31, 0x2A006Cu);
    ctx->pc = 0x2A0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0064u;
    // 0x2a0068: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F10u, 0x2A0064u, 0x2A006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A006Cu;
label_2a006c:
    // 0x2a006c: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x2a006cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x2a0070: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a0070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a0074: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x2a0074u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2a0078: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x2a0078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a007c: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x2A007Cu;
    {
        const bool branch_taken_0x2a007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A007Cu;
        // 0x2a0080: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a007c) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A0084u;
    // 0x2a0084: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a0084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a0088: 0x2442c040  addiu       $v0, $v0, -0x3FC0
    ctx->pc = 0x2a0088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950976));
    // 0x2a008c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a0090: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a0090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a0094: 0x800008  jr          $a0
    ctx->pc = 0x2A0094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A009Cu: goto label_2a009c;
            case 0x2A00C8u: goto label_2a00c8;
            case 0x2A0184u: goto label_2a0184;
            case 0x2A01ACu: goto label_2a01ac;
            case 0x2A01D8u: goto label_2a01d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0094u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A009Cu;
label_2a009c:
    // 0x2a009c: 0x8f85fd7c  lw          $a1, -0x284($gp)
    ctx->pc = 0x2a009cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a00a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a00a4: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x2a00a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a00a8: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x2a00a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a00ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a00acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a00b0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a00b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a00b4: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x2a00b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a00b8: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x2A00B8u;
    SET_GPR_U32(ctx, 31, 0x2A00C0u);
    ctx->pc = 0x2A00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A00B8u;
    // 0x2a00bc: 0x27ab00ec  addiu       $t3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x2A00B8u, 0x2A00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A00C0u;
label_2a00c0:
    // 0x2a00c0: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x2A00C0u;
    {
        const bool branch_taken_0x2a00c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a00c0) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A00C8u;
label_2a00c8:
    // 0x2a00c8: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2a00c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a00cc: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x2a00ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2a00d0: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x2a00d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2a00d4: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x2a00d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2a00d8: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x2a00d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a00dc: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x2a00dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a00e0: 0x27ab0098  addiu       $t3, $sp, 0x98
    ctx->pc = 0x2a00e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a00e4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2a00e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a00e8: 0x27a30074  addiu       $v1, $sp, 0x74
    ctx->pc = 0x2a00e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a00ec: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x2a00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a00f0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2a00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2a00f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a00f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a00f8: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x2a00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x2a00fc: 0x24a5be90  addiu       $a1, $a1, -0x4170
    ctx->pc = 0x2a00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950544));
    // 0x2a0100: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x2a0100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x2a0104: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2a0104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0108: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x2a0108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x2a010c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0110: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x2a0110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x2a0114: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a0114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a0118: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x2a0118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x2a011c: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x2a011cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a0120: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x2a0120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x2a0124: 0x27a90064  addiu       $t1, $sp, 0x64
    ctx->pc = 0x2a0124u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2a0128: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2a0128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2a012c: 0x27aa0068  addiu       $t2, $sp, 0x68
    ctx->pc = 0x2a012cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a0130: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x2a0130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x2a0134: 0x27ab006c  addiu       $t3, $sp, 0x6C
    ctx->pc = 0x2a0134u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2a0138: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a0138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a013c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2a013cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0140: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0140u;
    SET_GPR_U32(ctx, 31, 0x2A0148u);
    ctx->pc = 0x2A0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0140u;
    // 0x2a0144: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0140u, 0x2A0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0148u;
label_2a0148:
    // 0x2a0148: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x2a0148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a014c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0150: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x2a0150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x2a0154: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2a0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2a0158: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x2a0158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x2a015c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a0160: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a0160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a0164: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2a0164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2a0168: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a016c: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x2a016cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x2a0170: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a0170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a0174: 0xc079a2e  jal         func_1E68B8
    ctx->pc = 0x2A0174u;
    SET_GPR_U32(ctx, 31, 0x2A017Cu);
    ctx->pc = 0x2A0178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0174u;
    // 0x2a0178: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B8u, 0x2A0174u, 0x2A017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A017Cu;
label_2a017c:
    // 0x2a017c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2A017Cu;
    {
        const bool branch_taken_0x2a017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A017Cu;
        // 0x2a0180: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a017c) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A0184u;
label_2a0184:
    // 0x2a0184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0188: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a0188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a018c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a018cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a0190: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a0190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0194: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x2a0194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a0198: 0x27a900e8  addiu       $t1, $sp, 0xE8
    ctx->pc = 0x2a0198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a019c: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x2A019Cu;
    SET_GPR_U32(ctx, 31, 0x2A01A4u);
    ctx->pc = 0x2A01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A019Cu;
    // 0x2a01a0: 0x27aa00ec  addiu       $t2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x2A019Cu, 0x2A01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01A4u;
label_2a01a4:
    // 0x2a01a4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2A01A4u;
    {
        const bool branch_taken_0x2a01a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a01a4) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A01ACu;
label_2a01ac:
    // 0x2a01ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a01acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a01b0: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a01b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a01b4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a01b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a01b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a01b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a01bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01c0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a01c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a01c4: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x2a01c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a01c8: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x2A01C8u;
    SET_GPR_U32(ctx, 31, 0x2A01D0u);
    ctx->pc = 0x2A01CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01C8u;
    // 0x2a01cc: 0x27ab00ec  addiu       $t3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x2A01C8u, 0x2A01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01D0u;
label_2a01d0:
    // 0x2a01d0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2A01D0u;
    {
        const bool branch_taken_0x2a01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a01d0) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A01D8u;
label_2a01d8:
    // 0x2a01d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a01d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01dc: 0x27ab00ec  addiu       $t3, $sp, 0xEC
    ctx->pc = 0x2a01dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2a01e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a01e4: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a01e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a01e8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a01e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a01ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a01ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01f0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a01f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a01f4: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x2A01F4u;
    SET_GPR_U32(ctx, 31, 0x2A01FCu);
    ctx->pc = 0x2A01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01F4u;
    // 0x2a01f8: 0x27aa00e8  addiu       $t2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x2A01F4u, 0x2A01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01FCu;
label_2a01fc:
    // 0x2a01fc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2A01FCu;
    SET_GPR_U32(ctx, 31, 0x2A0204u);
    ctx->pc = 0x2A0200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01FCu;
    // 0x2a0200: 0x8f84fd7c  lw          $a0, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2A01FCu, 0x2A0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0204u;
label_2a0204:
    // 0x2a0204: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2a0204u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0208: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a020c: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x2a020cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a0210: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0210u;
    {
        const bool branch_taken_0x2a0210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0210u;
        // 0x2a0214: 0x244bbfd8  addiu       $t3, $v0, -0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0210) {
            ctx->pc = 0x2A0224u;
            goto label_2a0224;
        }
    }
    ctx->pc = 0x2A0218u;
    // 0x2a0218: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x2a0218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x2a021c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A021Cu;
    {
        const bool branch_taken_0x2a021c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A021Cu;
        // 0x2a0220: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a021c) {
            ctx->pc = 0x2A024Cu;
            goto label_2a024c;
        }
    }
    ctx->pc = 0x2A0224u;
label_2a0224:
    // 0x2a0224: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a0224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0228: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a0228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a022c: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x2a022cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a0230: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x2a0230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x2a0234: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0234u;
    {
        const bool branch_taken_0x2a0234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0234) {
            ctx->pc = 0x2A0238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0234u;
            // 0x2a0238: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A023Cu;
            goto label_2a023c;
        }
    }
    ctx->pc = 0x2A023Cu;
label_2a023c:
    // 0x2a023c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2a023cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0240: 0x2010  mfhi        $a0
    ctx->pc = 0x2a0240u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2a0244: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a0244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a0248: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x2a0248u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_2a024c:
    // 0x2a024c: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x2a024cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a0250: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A0250u;
    {
        const bool branch_taken_0x2a0250 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0250u;
        // 0x2a0254: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0250) {
            ctx->pc = 0x2A0278u;
            goto label_2a0278;
        }
    }
    ctx->pc = 0x2A0258u;
    // 0x2a0258: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a0258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a025c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a0260: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x2a0260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x2a0264: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2a0264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2a0268: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x2a0268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x2a026c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a026cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a0270: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A0270u;
    {
        const bool branch_taken_0x2a0270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0270u;
        // 0x2a0274: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0270) {
            ctx->pc = 0x2A02BCu;
            goto label_2a02bc;
        }
    }
    ctx->pc = 0x2A0278u;
label_2a0278:
    // 0x2a0278: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2a0278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a027c: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x2a027cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x2a0280: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x2a0280u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a0284: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x2a0284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x2a0288: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x2a0288u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x2a028c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A028Cu;
    {
        const bool branch_taken_0x2a028c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a028c) {
            ctx->pc = 0x2A0290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A028Cu;
            // 0x2a0290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0294u;
            goto label_2a0294;
        }
    }
    ctx->pc = 0x2A0294u;
label_2a0294:
    // 0x2a0294: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a0294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0298: 0x1012  mflo        $v0
    ctx->pc = 0x2a0298u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2a029c: 0x3010  mfhi        $a2
    ctx->pc = 0x2a029cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2a02a0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2a02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2a02a4: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2a02a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2a02a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a02a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a02ac: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a02acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a02b0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2a02b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2a02b4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a02b8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x2a02b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2a02bc:
    // 0x2a02bc: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A02BCu;
    {
        const bool branch_taken_0x2a02bc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02BCu;
        // 0x2a02c0: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02bc) {
            ctx->pc = 0x2A02D4u;
            goto label_2a02d4;
        }
    }
    ctx->pc = 0x2A02C4u;
    // 0x2a02c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a02c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02cc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A02CCu;
    {
        const bool branch_taken_0x2a02cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a02cc) {
            ctx->pc = 0x2A02D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A02CCu;
            // 0x2a02d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A02D4u;
            goto label_2a02d4;
        }
    }
    ctx->pc = 0x2A02D4u;
label_2a02d4:
    // 0x2a02d4: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A02D4u;
    {
        const bool branch_taken_0x2a02d4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02D4u;
        // 0x2a02d8: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02d4) {
            ctx->pc = 0x2A02ECu;
            goto label_2a02ec;
        }
    }
    ctx->pc = 0x2A02DCu;
    // 0x2a02dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A02E4u;
    {
        const bool branch_taken_0x2a02e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a02e4) {
            ctx->pc = 0x2A02E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A02E4u;
            // 0x2a02e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A02ECu;
            goto label_2a02ec;
        }
    }
    ctx->pc = 0x2A02ECu;
label_2a02ec:
    // 0x2a02ec: 0x34860054  ori         $a2, $a0, 0x54
    ctx->pc = 0x2a02ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x2a02f0: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x2a02f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a02f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a02f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a02f8: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x2a02f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2a02fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A02FCu;
    SET_GPR_U32(ctx, 31, 0x2A0304u);
    ctx->pc = 0x2A0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A02FCu;
    // 0x2a0300: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A02FCu, 0x2A0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0304u;
label_2a0304:
    // 0x2a0304: 0x93a300e0  lbu         $v1, 0xE0($sp)
    ctx->pc = 0x2a0304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a0308: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2a0308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2a030c: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x2a030cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_2a0310:
    // 0x2a0310: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0310u;
    {
        const bool branch_taken_0x2a0310 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0310u;
        // 0x2a0314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0310) {
            ctx->pc = 0x2A0334u;
            goto label_2a0334;
        }
    }
    ctx->pc = 0x2A0318u;
    // 0x2a0318: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x2a0318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a031c: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x2a031cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a0320: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x2a0320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a0324: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x2a0324u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a0328: 0x27a900e8  addiu       $t1, $sp, 0xE8
    ctx->pc = 0x2a0328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a032c: 0xc1b8562  jal         func_6E1588
    ctx->pc = 0x2A032Cu;
    SET_GPR_U32(ctx, 31, 0x2A0334u);
    ctx->pc = 0x2A0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A032Cu;
    // 0x2a0330: 0x27aa00ec  addiu       $t2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1588u, 0x2A032Cu, 0x2A0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0334u;
label_2a0334:
    // 0x2a0334: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x2a0334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a0338: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x2a0338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a033c: 0x8fb000e4  lw          $s0, 0xE4($sp)
    ctx->pc = 0x2a033cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a0340: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a0340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0344: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0344u;
    {
        const bool branch_taken_0x2a0344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0344) {
            ctx->pc = 0x2A0348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0344u;
            // 0x2a0348: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A034Cu;
            goto label_2a034c;
        }
    }
    ctx->pc = 0x2A034Cu;
label_2a034c:
    // 0x2a034c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2a034cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a0350: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x2a0350u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a0354: 0x8012  mflo        $s0
    ctx->pc = 0x2a0354u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2a0358: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2A0358u;
    SET_GPR_U32(ctx, 31, 0x2A0360u);
    ctx->pc = 0x2A035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0358u;
    // 0x2a035c: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2A0358u, 0x2A0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0360u;
label_2a0360:
    // 0x2a0360: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x2a0360u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2a0364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0368: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a036c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2A036Cu;
    SET_GPR_U32(ctx, 31, 0x2A0374u);
    ctx->pc = 0x2A0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A036Cu;
    // 0x2a0370: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2A036Cu, 0x2A0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0374u;
label_2a0374:
    // 0x2a0374: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a0374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a0378: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a0378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a037c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0380: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0380u;
    SET_GPR_U32(ctx, 31, 0x2A0388u);
    ctx->pc = 0x2A0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0380u;
    // 0x2a0384: 0x24a5d5b0  addiu       $a1, $a1, -0x2A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0380u, 0x2A0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0388u;
label_2a0388:
    // 0x2a0388: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0388u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a038c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a038cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0390: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0394: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0398: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0398u;
    SET_GPR_U32(ctx, 31, 0x2A03A0u);
    ctx->pc = 0x2A039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0398u;
    // 0x2a039c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0398u, 0x2A03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03A0u;
label_2a03a0:
    // 0x2a03a0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a03a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03ac: 0x24c6c008  addiu       $a2, $a2, -0x3FF8
    ctx->pc = 0x2a03acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950920));
    // 0x2a03b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03B0u;
    SET_GPR_U32(ctx, 31, 0x2A03B8u);
    ctx->pc = 0x2A03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03B0u;
    // 0x2a03b4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03B0u, 0x2A03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03B8u;
label_2a03b8:
    // 0x2a03b8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a03c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03c4: 0x24c6c018  addiu       $a2, $a2, -0x3FE8
    ctx->pc = 0x2a03c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950936));
    // 0x2a03c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03C8u;
    SET_GPR_U32(ctx, 31, 0x2A03D0u);
    ctx->pc = 0x2A03CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03C8u;
    // 0x2a03cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03C8u, 0x2A03D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03D0u;
label_2a03d0:
    // 0x2a03d0: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x2a03d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a03d4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03dc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03E0u;
    SET_GPR_U32(ctx, 31, 0x2A03E8u);
    ctx->pc = 0x2A03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03E0u;
    // 0x2a03e4: 0x24c6c028  addiu       $a2, $a2, -0x3FD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03E0u, 0x2A03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03E8u;
label_2a03e8:
    // 0x2a03e8: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x2a03e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2a03ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a03ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A03F0u;
    SET_GPR_U32(ctx, 31, 0x2A03F8u);
    ctx->pc = 0x2A03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03F0u;
    // 0x2a03f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A03F0u, 0x2A03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03F8u;
label_2a03f8:
    // 0x2a03f8: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a03f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a03fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a03fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0400: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0400u;
    SET_GPR_U32(ctx, 31, 0x2A0408u);
    ctx->pc = 0x2A0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0400u;
    // 0x2a0404: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0400u, 0x2A0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0408u;
label_2a0408:
    // 0x2a0408: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a0408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a040c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a040cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0410: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0410u;
    SET_GPR_U32(ctx, 31, 0x2A0418u);
    ctx->pc = 0x2A0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0410u;
    // 0x2a0414: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0410u, 0x2A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0418u;
label_2a0418:
    // 0x2a0418: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2a0418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a041c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2a041cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0420: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2a0420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0424: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2a0424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0428: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2a0428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a042c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x2a042cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a0430: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x2a0430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a0434: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x2a0434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a0438: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x2a0438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a043c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2a043cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a0440: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0440u;
        // 0x2a0444: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0448u;
}

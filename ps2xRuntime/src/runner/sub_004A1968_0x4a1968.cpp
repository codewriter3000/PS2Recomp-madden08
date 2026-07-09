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

// Function: sub_004A1968
// Address: 0x4a1968 - 0x4a1bd8
void sub_004A1968_0x4a1968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1968_0x4a1968");
#endif

    switch (ctx->pc) {
        case 0x4a19d0u: goto label_4a19d0;
        case 0x4a19e0u: goto label_4a19e0;
        case 0x4a19e8u: goto label_4a19e8;
        case 0x4a1a08u: goto label_4a1a08;
        case 0x4a1a20u: goto label_4a1a20;
        case 0x4a1a3cu: goto label_4a1a3c;
        case 0x4a1a5cu: goto label_4a1a5c;
        case 0x4a1a70u: goto label_4a1a70;
        case 0x4a1a90u: goto label_4a1a90;
        case 0x4a1abcu: goto label_4a1abc;
        case 0x4a1b28u: goto label_4a1b28;
        case 0x4a1b34u: goto label_4a1b34;
        case 0x4a1b60u: goto label_4a1b60;
        case 0x4a1b70u: goto label_4a1b70;
        case 0x4a1b90u: goto label_4a1b90;
        case 0x4a1ba4u: goto label_4a1ba4;
        default: break;
    }

    ctx->pc = 0x4a1968u;

    // 0x4a1968: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4a1968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4a196c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a196cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a1970: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x4a1970u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4a1974: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4a1974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4a1978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a1978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a197c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4a197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4a1980: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4a1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4a1984: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4a1984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4a1988: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4a1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4a198c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4a198cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4a1990: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4a1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4a1994: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4a1994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4a1998: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4a1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4a199c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A199Cu;
    {
        const bool branch_taken_0x4a199c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A199Cu;
        // 0x4a19a0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a199c) {
            ctx->pc = 0x4A19ACu;
            goto label_4a19ac;
        }
    }
    ctx->pc = 0x4A19A4u;
    // 0x4a19a4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4a19a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4a19a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4a19a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4a19ac:
    // 0x4a19ac: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x4A19ACu;
    {
        const bool branch_taken_0x4a19ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A19B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A19ACu;
        // 0x4a19b0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a19ac) {
            ctx->pc = 0x4A1BA8u;
            goto label_4a1ba8;
        }
    }
    ctx->pc = 0x4A19B4u;
    // 0x4a19b4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a19b8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4a19b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a19bc: 0x9442f220  lhu         $v0, -0xDE0($v0)
    ctx->pc = 0x4a19bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8AF220u));
    // 0x4a19c0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4a19c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a19c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a19c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a19c8: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x4a19c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x4a19cc: 0x0  nop
    ctx->pc = 0x4a19ccu;
    // NOP
label_4a19d0:
    // 0x4a19d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a19d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a19d4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a19d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a19d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a19d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a19dc: 0x0  nop
    ctx->pc = 0x4a19dcu;
    // NOP
label_4a19e0:
    // 0x4a19e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A19E0u;
    SET_GPR_U32(ctx, 31, 0x4A19E8u);
    ctx->pc = 0x4A19E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A19E0u;
    // 0x4a19e4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A19E0u, 0x4A19E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A19E8u;
label_4a19e8:
    // 0x4a19e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4a19e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4a19ec: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x4a19ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x4a19f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a19f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a19f4: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4A19F4u;
    {
        const bool branch_taken_0x4a19f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A19F4u;
        // 0x4a19f8: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a19f4) {
            ctx->pc = 0x4A1AECu;
            goto label_4a1aec;
        }
    }
    ctx->pc = 0x4A19FCu;
    // 0x4a19fc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a19fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a1a00: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A1A00u;
    SET_GPR_U32(ctx, 31, 0x4A1A08u);
    ctx->pc = 0x4A1A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1A00u;
    // 0x4a1a04: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A1A00u, 0x4A1A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1A08u;
label_4a1a08:
    // 0x4a1a08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4a1a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1a0c: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4A1A0Cu;
    {
        const bool branch_taken_0x4a1a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1A0Cu;
        // 0x4a1a10: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1a0c) {
            ctx->pc = 0x4A1AE8u;
            goto label_4a1ae8;
        }
    }
    ctx->pc = 0x4A1A14u;
    // 0x4a1a14: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a1a18: 0x2455f220  addiu       $s5, $v0, -0xDE0
    ctx->pc = 0x4a1a18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963744));
    // 0x4a1a1c: 0x128840  sll         $s1, $s2, 1
    ctx->pc = 0x4a1a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_4a1a20:
    // 0x4a1a20: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x4a1a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x4a1a24: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x4a1a24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a1a28: 0x14760012  bne         $v1, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A1A28u;
    {
        const bool branch_taken_0x4a1a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x4A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1A28u;
        // 0x4a1a2c: 0x3c04008b  lui         $a0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1a28) {
            ctx->pc = 0x4A1A74u;
            goto label_4a1a74;
        }
    }
    ctx->pc = 0x4A1A30u;
    // 0x4a1a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a1a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1a34: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4A1A34u;
    SET_GPR_U32(ctx, 31, 0x4A1A3Cu);
    ctx->pc = 0x4A1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1A34u;
    // 0x4a1a38: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4A1A34u, 0x4A1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1A3Cu;
label_4a1a3c:
    // 0x4a1a3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a1a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a1a40: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4a1a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a1a44: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a1a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a1a48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a1a48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1a4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a1a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a1a50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a1a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a1a54: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A1A54u;
    SET_GPR_U32(ctx, 31, 0x4A1A5Cu);
    ctx->pc = 0x4A1A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1A54u;
    // 0x4a1a58: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A1A54u, 0x4A1A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1A5Cu;
label_4a1a5c:
    // 0x4a1a5c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a1a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a1a60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a1a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1a64: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a1a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a1a68: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4A1A68u;
    SET_GPR_U32(ctx, 31, 0x4A1A70u);
    ctx->pc = 0x4A1A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1A68u;
    // 0x4a1a6c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4A1A68u, 0x4A1A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1A70u;
label_4a1a70:
    // 0x4a1a70: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x4a1a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
label_4a1a74:
    // 0x4a1a74: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x4a1a74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4a1a78: 0x2484f220  addiu       $a0, $a0, -0xDE0
    ctx->pc = 0x4a1a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    // 0x4a1a7c: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x4a1a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a1a80: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x4a1a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x4a1a84: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x4a1a84u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a1a88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a1a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1a8c: 0x2341818  mult        $v1, $s1, $s4
    ctx->pc = 0x4a1a8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4a1a90:
    // 0x4a1a90: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4a1a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4a1a94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4a1a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4a1a98: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x4a1a98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4a1a9c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A1A9Cu;
    {
        const bool branch_taken_0x4a1a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1A9Cu;
        // 0x4a1aa0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1a9c) {
            ctx->pc = 0x4A1AC0u;
            goto label_4a1ac0;
        }
    }
    ctx->pc = 0x4A1AA4u;
    // 0x4a1aa4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4a1aa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4a1aa8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A1AA8u;
    {
        const bool branch_taken_0x4a1aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1AA8u;
        // 0x4a1aac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1aa8) {
            ctx->pc = 0x4A1ABCu;
            goto label_4a1abc;
        }
    }
    ctx->pc = 0x4A1AB0u;
    // 0x4a1ab0: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4a1ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a1ab4: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4A1AB4u;
    SET_GPR_U32(ctx, 31, 0x4A1ABCu);
    ctx->pc = 0x4A1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1AB4u;
    // 0x4a1ab8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4A1AB4u, 0x4A1ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1ABCu;
label_4a1abc:
    // 0x4a1abc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a1abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a1ac0:
    // 0x4a1ac0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4a1ac0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a1ac4: 0x2e23000a  sltiu       $v1, $s1, 0xA
    ctx->pc = 0x4a1ac4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a1ac8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4A1AC8u;
    {
        const bool branch_taken_0x4a1ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1AC8u;
        // 0x4a1acc: 0x2341818  mult        $v1, $s1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1ac8) {
            ctx->pc = 0x4A1A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1a90;
        }
    }
    ctx->pc = 0x4A1AD0u;
    // 0x4a1ad0: 0x3272ffff  andi        $s2, $s3, 0xFFFF
    ctx->pc = 0x4a1ad0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x4a1ad4: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x4a1ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x4a1ad8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x4a1ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4a1adc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x4a1adcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a1ae0: 0x5460ffcf  bnel        $v1, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x4A1AE0u;
    {
        const bool branch_taken_0x4a1ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a1ae0) {
            ctx->pc = 0x4A1AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1AE0u;
            // 0x4a1ae4: 0x128840  sll         $s1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1a20;
        }
    }
    ctx->pc = 0x4A1AE8u;
label_4a1ae8:
    // 0x4a1ae8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4a1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_4a1aec:
    // 0x4a1aec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a1aecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a1af0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4a1af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a1af4: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4A1AF4u;
    {
        const bool branch_taken_0x4a1af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1AF4u;
        // 0x4a1af8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1af4) {
            ctx->pc = 0x4A19E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a19e0;
        }
    }
    ctx->pc = 0x4A1AFCu;
    // 0x4a1afc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4a1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4a1b00: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x4a1b00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a1b04: 0x2fc20002  sltiu       $v0, $fp, 0x2
    ctx->pc = 0x4a1b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a1b08: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x4A1B08u;
    {
        const bool branch_taken_0x4a1b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1B08u;
        // 0x4a1b0c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1b08) {
            ctx->pc = 0x4A19D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a19d0;
        }
    }
    ctx->pc = 0x4A1B10u;
    // 0x4a1b10: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A1B10u;
    {
        const bool branch_taken_0x4a1b10 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1B10u;
        // 0x4a1b14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1b10) {
            ctx->pc = 0x4A1B28u;
            goto label_4a1b28;
        }
    }
    ctx->pc = 0x4A1B18u;
    // 0x4a1b18: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a1b1c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a1b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a1b20: 0xc11e48e  jal         func_479238
    ctx->pc = 0x4A1B20u;
    SET_GPR_U32(ctx, 31, 0x4A1B28u);
    ctx->pc = 0x4A1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1B20u;
    // 0x4a1b24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x4A1B20u, 0x4A1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1B28u;
label_4a1b28:
    // 0x4a1b28: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4a1b28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4a1b2c: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4A1B2Cu;
    SET_GPR_U32(ctx, 31, 0x4A1B34u);
    ctx->pc = 0x4A1B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1B2Cu;
    // 0x4a1b30: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4A1B2Cu, 0x4A1B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1B34u;
label_4a1b34:
    // 0x4a1b34: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4a1b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4a1b38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a1b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1b3c: 0x8c829f90  lw          $v0, -0x6070($a0)
    ctx->pc = 0x4a1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859F90u));
    // 0x4a1b40: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a1b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a1b44: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4A1B44u;
    {
        const bool branch_taken_0x4a1b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1B44u;
        // 0x4a1b48: 0x24909f90  addiu       $s0, $a0, -0x6070 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1b44) {
            ctx->pc = 0x4A1B84u;
            goto label_4a1b84;
        }
    }
    ctx->pc = 0x4A1B4Cu;
    // 0x4a1b4c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x4a1b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1b50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4a1b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1b54: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4a1b54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4a1b58: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x4a1b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4a1b5c: 0x0  nop
    ctx->pc = 0x4a1b5cu;
    // NOP
label_4a1b60:
    // 0x4a1b60: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A1B60u;
    {
        const bool branch_taken_0x4a1b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a1b60) {
            ctx->pc = 0x4A1B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1B60u;
            // 0x4a1b64: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1B78u;
            goto label_4a1b78;
        }
    }
    ctx->pc = 0x4A1B68u;
    // 0x4a1b68: 0xc1e9d9e  jal         func_7A7678
    ctx->pc = 0x4A1B68u;
    SET_GPR_U32(ctx, 31, 0x4A1B70u);
    ctx->pc = 0x4A1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1B68u;
    // 0x4a1b6c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7678u, 0x4A1B68u, 0x4A1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1B70u;
label_4a1b70:
    // 0x4a1b70: 0xa2120008  sb          $s2, 0x8($s0)
    ctx->pc = 0x4a1b70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 18));
    // 0x4a1b74: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x4a1b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_4a1b78:
    // 0x4a1b78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a1b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1b7c: 0x5451fff8  bnel        $v0, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A1B7Cu;
    {
        const bool branch_taken_0x4a1b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4a1b7c) {
            ctx->pc = 0x4A1B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1B7Cu;
            // 0x4a1b80: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1b60;
        }
    }
    ctx->pc = 0x4A1B84u;
label_4a1b84:
    // 0x4a1b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A1B88u;
    SET_GPR_U32(ctx, 31, 0x4A1B90u);
    ctx->pc = 0x4A1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1B88u;
    // 0x4a1b8c: 0xa3828af9  sb          $v0, -0x7507($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937337), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A1B88u, 0x4A1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1B90u;
label_4a1b90:
    // 0x4a1b90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a1b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a1b94: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A1B94u;
    {
        const bool branch_taken_0x4a1b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1B94u;
        // 0x4a1b98: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1b94) {
            ctx->pc = 0x4A1BA8u;
            goto label_4a1ba8;
        }
    }
    ctx->pc = 0x4A1B9Cu;
    // 0x4a1b9c: 0xc1822e0  jal         func_608B80
    ctx->pc = 0x4A1B9Cu;
    SET_GPR_U32(ctx, 31, 0x4A1BA4u);
    ctx->pc = 0x4A1BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1B9Cu;
    // 0x4a1ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B80u, 0x4A1B9Cu, 0x4A1BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1BA4u;
label_4a1ba4:
    // 0x4a1ba4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4a1ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4a1ba8:
    // 0x4a1ba8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4a1ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a1bac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4a1bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a1bb0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4a1bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a1bb4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4a1bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a1bb8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4a1bb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a1bbc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4a1bbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a1bc0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4a1bc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1bc4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4a1bc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1bc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a1bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1BCCu;
        // 0x4a1bd0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1BD4u;
    // 0x4a1bd4: 0x0  nop
    ctx->pc = 0x4a1bd4u;
    // NOP
}

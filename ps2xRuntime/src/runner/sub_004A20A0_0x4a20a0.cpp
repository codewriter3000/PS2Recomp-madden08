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

// Function: sub_004A20A0
// Address: 0x4a20a0 - 0x4a22e0
void sub_004A20A0_0x4a20a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A20A0_0x4a20a0");
#endif

    switch (ctx->pc) {
        case 0x4a20e8u: goto label_4a20e8;
        case 0x4a20f8u: goto label_4a20f8;
        case 0x4a2100u: goto label_4a2100;
        case 0x4a2120u: goto label_4a2120;
        case 0x4a2138u: goto label_4a2138;
        case 0x4a2154u: goto label_4a2154;
        case 0x4a2174u: goto label_4a2174;
        case 0x4a2188u: goto label_4a2188;
        case 0x4a21a8u: goto label_4a21a8;
        case 0x4a21d4u: goto label_4a21d4;
        case 0x4a223cu: goto label_4a223c;
        case 0x4a2250u: goto label_4a2250;
        case 0x4a2274u: goto label_4a2274;
        case 0x4a2298u: goto label_4a2298;
        default: break;
    }

    ctx->pc = 0x4a20a0u;

    // 0x4a20a0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a20a4: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4a20a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4a20a8: 0x9442f230  lhu         $v0, -0xDD0($v0)
    ctx->pc = 0x4a20a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8AF230u));
    // 0x4a20ac: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4a20acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4a20b0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4a20b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4a20b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4a20b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a20b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4a20b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4a20bc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4a20bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a20c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4a20c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4a20c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4a20c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4a20c8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4a20c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4a20cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4a20ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4a20d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4a20d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4a20d4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4a20d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4a20d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a20d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a20dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a20dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a20e0: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x4a20e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x4a20e4: 0x0  nop
    ctx->pc = 0x4a20e4u;
    // NOP
label_4a20e8:
    // 0x4a20e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a20e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a20ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a20ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a20f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a20f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a20f4: 0x0  nop
    ctx->pc = 0x4a20f4u;
    // NOP
label_4a20f8:
    // 0x4a20f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A20F8u;
    SET_GPR_U32(ctx, 31, 0x4A2100u);
    ctx->pc = 0x4A20FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A20F8u;
    // 0x4a20fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A20F8u, 0x4A2100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2100u;
label_4a2100:
    // 0x4a2100: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4a2100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4a2104: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x4a2104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x4a2108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a2108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a210c: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4A210Cu;
    {
        const bool branch_taken_0x4a210c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A210Cu;
        // 0x4a2110: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a210c) {
            ctx->pc = 0x4A2204u;
            goto label_4a2204;
        }
    }
    ctx->pc = 0x4A2114u;
    // 0x4a2114: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a2114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a2118: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A2118u;
    SET_GPR_U32(ctx, 31, 0x4A2120u);
    ctx->pc = 0x4A211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2118u;
    // 0x4a211c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A2118u, 0x4A2120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2120u;
label_4a2120:
    // 0x4a2120: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4a2120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2124: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4A2124u;
    {
        const bool branch_taken_0x4a2124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2124u;
        // 0x4a2128: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2124) {
            ctx->pc = 0x4A2200u;
            goto label_4a2200;
        }
    }
    ctx->pc = 0x4A212Cu;
    // 0x4a212c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a212cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a2130: 0x2455f230  addiu       $s5, $v0, -0xDD0
    ctx->pc = 0x4a2130u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963760));
    // 0x4a2134: 0x128840  sll         $s1, $s2, 1
    ctx->pc = 0x4a2134u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_4a2138:
    // 0x4a2138: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x4a2138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x4a213c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x4a213cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a2140: 0x14760012  bne         $v1, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A2140u;
    {
        const bool branch_taken_0x4a2140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x4A2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2140u;
        // 0x4a2144: 0x3c03008b  lui         $v1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2140) {
            ctx->pc = 0x4A218Cu;
            goto label_4a218c;
        }
    }
    ctx->pc = 0x4A2148u;
    // 0x4a2148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a2148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a214c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4A214Cu;
    SET_GPR_U32(ctx, 31, 0x4A2154u);
    ctx->pc = 0x4A2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A214Cu;
    // 0x4a2150: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4A214Cu, 0x4A2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2154u;
label_4a2154:
    // 0x4a2154: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a2154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a2158: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4a2158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a215c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a215cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a2160: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a2160u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2164: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a2164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a2168: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a2168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a216c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A216Cu;
    SET_GPR_U32(ctx, 31, 0x4A2174u);
    ctx->pc = 0x4A2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A216Cu;
    // 0x4a2170: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A216Cu, 0x4A2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2174u;
label_4a2174:
    // 0x4a2174: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a2174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a2178: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a2178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a217c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a217cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a2180: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4A2180u;
    SET_GPR_U32(ctx, 31, 0x4A2188u);
    ctx->pc = 0x4A2184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2180u;
    // 0x4a2184: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4A2180u, 0x4A2188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2188u;
label_4a2188:
    // 0x4a2188: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4a2188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_4a218c:
    // 0x4a218c: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x4a218cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4a2190: 0x2463f230  addiu       $v1, $v1, -0xDD0
    ctx->pc = 0x4a2190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963760));
    // 0x4a2194: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x4a2194u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a2198: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x4a2198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4a219c: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x4a219cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a21a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a21a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a21a4: 0x2341818  mult        $v1, $s1, $s4
    ctx->pc = 0x4a21a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4a21a8:
    // 0x4a21a8: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4a21a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4a21ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4a21acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4a21b0: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x4a21b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4a21b4: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A21B4u;
    {
        const bool branch_taken_0x4a21b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A21B4u;
        // 0x4a21b8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a21b4) {
            ctx->pc = 0x4A21D8u;
            goto label_4a21d8;
        }
    }
    ctx->pc = 0x4A21BCu;
    // 0x4a21bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4a21bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4a21c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A21C0u;
    {
        const bool branch_taken_0x4a21c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A21C0u;
        // 0x4a21c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a21c0) {
            ctx->pc = 0x4A21D4u;
            goto label_4a21d4;
        }
    }
    ctx->pc = 0x4A21C8u;
    // 0x4a21c8: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4a21c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a21cc: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4A21CCu;
    SET_GPR_U32(ctx, 31, 0x4A21D4u);
    ctx->pc = 0x4A21D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A21CCu;
    // 0x4a21d0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4A21CCu, 0x4A21D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A21D4u;
label_4a21d4:
    // 0x4a21d4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a21d8:
    // 0x4a21d8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4a21d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a21dc: 0x2e23000a  sltiu       $v1, $s1, 0xA
    ctx->pc = 0x4a21dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a21e0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4A21E0u;
    {
        const bool branch_taken_0x4a21e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A21E0u;
        // 0x4a21e4: 0x2341818  mult        $v1, $s1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a21e0) {
            ctx->pc = 0x4A21A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a21a8;
        }
    }
    ctx->pc = 0x4A21E8u;
    // 0x4a21e8: 0x3272ffff  andi        $s2, $s3, 0xFFFF
    ctx->pc = 0x4a21e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x4a21ec: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x4a21ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x4a21f0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x4a21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4a21f4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x4a21f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a21f8: 0x5460ffcf  bnel        $v1, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x4A21F8u;
    {
        const bool branch_taken_0x4a21f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a21f8) {
            ctx->pc = 0x4A21FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A21F8u;
            // 0x4a21fc: 0x128840  sll         $s1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2138;
        }
    }
    ctx->pc = 0x4A2200u;
label_4a2200:
    // 0x4a2200: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4a2200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_4a2204:
    // 0x4a2204: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a2204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a2208: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4a2208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a220c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4A220Cu;
    {
        const bool branch_taken_0x4a220c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A220Cu;
        // 0x4a2210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a220c) {
            ctx->pc = 0x4A20F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a20f8;
        }
    }
    ctx->pc = 0x4A2214u;
    // 0x4a2214: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4a2214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4a2218: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x4a2218u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a221c: 0x2fc20002  sltiu       $v0, $fp, 0x2
    ctx->pc = 0x4a221cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a2220: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x4A2220u;
    {
        const bool branch_taken_0x4a2220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2220u;
        // 0x4a2224: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2220) {
            ctx->pc = 0x4A20E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a20e8;
        }
    }
    ctx->pc = 0x4A2228u;
    // 0x4a2228: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A2228u;
    {
        const bool branch_taken_0x4a2228 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2228u;
        // 0x4a222c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2228) {
            ctx->pc = 0x4A223Cu;
            goto label_4a223c;
        }
    }
    ctx->pc = 0x4A2230u;
    // 0x4a2230: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4a2230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a2234: 0xc11e48e  jal         func_479238
    ctx->pc = 0x4A2234u;
    SET_GPR_U32(ctx, 31, 0x4A223Cu);
    ctx->pc = 0x4A2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2234u;
    // 0x4a2238: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x4A2234u, 0x4A223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A223Cu;
label_4a223c:
    // 0x4a223c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a223cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a2240: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a2240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2244: 0x24519fc8  addiu       $s1, $v0, -0x6038
    ctx->pc = 0x4a2244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a2248: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x4a2248u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a224c: 0x0  nop
    ctx->pc = 0x4a224cu;
    // NOP
label_4a2250:
    // 0x4a2250: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x4a2250u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4a2254: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4a2254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a2258: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A2258u;
    {
        const bool branch_taken_0x4a2258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2258) {
            ctx->pc = 0x4A225Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2258u;
            // 0x4a225c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A229Cu;
            goto label_4a229c;
        }
    }
    ctx->pc = 0x4A2260u;
    // 0x4a2260: 0x8230000d  lb          $s0, 0xD($s1)
    ctx->pc = 0x4a2260u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4a2264: 0x1213000c  beq         $s0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x4A2264u;
    {
        const bool branch_taken_0x4a2264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x4A2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2264u;
        // 0x4a2268: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2264) {
            ctx->pc = 0x4A2298u;
            goto label_4a2298;
        }
    }
    ctx->pc = 0x4A226Cu;
    // 0x4a226c: 0xc128802  jal         func_4A2008
    ctx->pc = 0x4A226Cu;
    SET_GPR_U32(ctx, 31, 0x4A2274u);
    ctx->pc = 0x4A2008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2008u, 0x4A226Cu, 0x4A2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2274u;
label_4a2274:
    // 0x4a2274: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x4a2274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4a2278: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x4a2278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4a227c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4a227cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4a2280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a2280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2284: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4a2284u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4a2288: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a2288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a228c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x4a228cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a2290: 0xc1287ae  jal         func_4A1EB8
    ctx->pc = 0x4A2290u;
    SET_GPR_U32(ctx, 31, 0x4A2298u);
    ctx->pc = 0x4A2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2290u;
    // 0x4a2294: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1EB8u, 0x4A2290u, 0x4A2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2298u;
label_4a2298:
    // 0x4a2298: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4a2298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a229c:
    // 0x4a229c: 0x1a40ffec  blez        $s2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4A229Cu;
    {
        const bool branch_taken_0x4a229c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x4A22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A229Cu;
        // 0x4a22a0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a229c) {
            ctx->pc = 0x4A2250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2250;
        }
    }
    ctx->pc = 0x4A22A4u;
    // 0x4a22a4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4a22a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a22a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4a22a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a22ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4a22acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a22b0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4a22b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a22b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4a22b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a22b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4a22b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a22bc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4a22bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a22c0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4a22c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a22c4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4a22c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a22c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a22c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a22cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A22CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A22D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A22CCu;
        // 0x4a22d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A22CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A22D4u;
    // 0x4a22d4: 0x0  nop
    ctx->pc = 0x4a22d4u;
    // NOP
    // 0x4a22d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4a22d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4a22dc: 0x0  nop
    ctx->pc = 0x4a22dcu;
    // NOP
}

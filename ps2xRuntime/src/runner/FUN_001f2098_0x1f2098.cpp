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

// Function: FUN_001f2098
// Address: 0x1f2098 - 0x1f2370
void FUN_001f2098_0x1f2098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f2098_0x1f2098");
#endif

    switch (ctx->pc) {
        case 0x1f20e8u: goto label_1f20e8;
        case 0x1f2110u: goto label_1f2110;
        case 0x1f2118u: goto label_1f2118;
        case 0x1f213cu: goto label_1f213c;
        case 0x1f223cu: goto label_1f223c;
        case 0x1f2268u: goto label_1f2268;
        case 0x1f229cu: goto label_1f229c;
        case 0x1f22c4u: goto label_1f22c4;
        case 0x1f22ecu: goto label_1f22ec;
        case 0x1f2318u: goto label_1f2318;
        default: break;
    }

    ctx->pc = 0x1f2098u;

    // 0x1f2098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f2098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f209c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1f209cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1f20a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1f20a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1f20a4: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x1f20a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f20a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1f20a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1f20ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f20acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f20b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f20b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f20b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20b8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1f20b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1f20bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1f20bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1f20c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1f20c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1f20c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1f20c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f20c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f20cc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1f20ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1f20d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f20d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f20d4: 0xafb60004  sw          $s6, 0x4($sp)
    ctx->pc = 0x1f20d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 22));
    // 0x1f20d8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1f20d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f20dc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1f20dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f20e0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1F20E0u;
    SET_GPR_U32(ctx, 31, 0x1F20E8u);
    ctx->pc = 0x1F20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20E0u;
    // 0x1f20e4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1F20E0u, 0x1F20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20E8u;
label_1f20e8:
    // 0x1f20e8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1f20e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20ec: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x1f20ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1f20f0: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x1F20F0u;
    {
        const bool branch_taken_0x1f20f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20F0u;
        // 0x1f20f4: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20f0) {
            ctx->pc = 0x1F233Cu;
            goto label_1f233c;
        }
    }
    ctx->pc = 0x1F20F8u;
    // 0x1f20f8: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1F20F8u;
    {
        const bool branch_taken_0x1f20f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20F8u;
        // 0x1f20fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20f8) {
            ctx->pc = 0x1F2340u;
            goto label_1f2340;
        }
    }
    ctx->pc = 0x1F2100u;
    // 0x1f2100: 0x3c155446  lui         $s5, 0x5446
    ctx->pc = 0x1f2100u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21574 << 16));
    // 0x1f2104: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x1f2104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f2108: 0x36b53000  ori         $s5, $s5, 0x3000
    ctx->pc = 0x1f2108u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)12288);
    // 0x1f210c: 0x3c175446  lui         $s7, 0x5446
    ctx->pc = 0x1f210cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21574 << 16));
label_1f2110:
    // 0x1f2110: 0xc194700  jal         func_651C00
    ctx->pc = 0x1F2110u;
    SET_GPR_U32(ctx, 31, 0x1F2118u);
    ctx->pc = 0x1F2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2110u;
    // 0x1f2114: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1F2110u, 0x1F2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2118u;
label_1f2118:
    // 0x1f2118: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f2118u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f211c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1f211cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2120: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f2120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f2124: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1f2124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f212c: 0x2445fae0  addiu       $a1, $v0, -0x520
    ctx->pc = 0x1f212cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965984));
    // 0x1f2130: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f2130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2134: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2134u;
    SET_GPR_U32(ctx, 31, 0x1F213Cu);
    ctx->pc = 0x1F2138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2134u;
    // 0x1f2138: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2134u, 0x1F213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F213Cu;
label_1f213c:
    // 0x1f213c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f213cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2140: 0x56000077  bnel        $s0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x1F2140u;
    {
        const bool branch_taken_0x1f2140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2140) {
            ctx->pc = 0x1F2144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2140u;
            // 0x1f2144: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2148u;
    // 0x1f2148: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f2148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f214c: 0x54400074  bnel        $v0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x1F214Cu;
    {
        const bool branch_taken_0x1f214c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f214c) {
            ctx->pc = 0x1F2150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F214Cu;
            // 0x1f2150: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2154u;
    // 0x1f2154: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f2154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f2158: 0x2e67000a  sltiu       $a3, $s3, 0xA
    ctx->pc = 0x1f2158u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f215c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F215Cu;
    {
        const bool branch_taken_0x1f215c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F215Cu;
        // 0x1f2160: 0x2445fc08  addiu       $a1, $v0, -0x3F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f215c) {
            ctx->pc = 0x1F2170u;
            goto label_1f2170;
        }
    }
    ctx->pc = 0x1F2164u;
    // 0x1f2164: 0x26620030  addiu       $v0, $s3, 0x30
    ctx->pc = 0x1f2164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x1f2168: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2168u;
    {
        const bool branch_taken_0x1f2168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2168u;
        // 0x1f216c: 0x551025  or          $v0, $v0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2168) {
            ctx->pc = 0x1F2188u;
            goto label_1f2188;
        }
    }
    ctx->pc = 0x1F2170u;
label_1f2170:
    // 0x1f2170: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x1f2170u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1f2174: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F2174u;
    {
        const bool branch_taken_0x1f2174 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2174) {
            ctx->pc = 0x1F2178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2174u;
            // 0x1f2178: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F217Cu;
            goto label_1f217c;
        }
    }
    ctx->pc = 0x1F217Cu;
label_1f217c:
    // 0x1f217c: 0x1010  mfhi        $v0
    ctx->pc = 0x1f217cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1f2180: 0x34420030  ori         $v0, $v0, 0x30
    ctx->pc = 0x1f2180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x1f2184: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x1f2184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
label_1f2188:
    // 0x1f2188: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2188u;
    {
        const bool branch_taken_0x1f2188 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2188u;
        // 0x1f218c: 0x22600  sll         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2188) {
            ctx->pc = 0x1F21A4u;
            goto label_1f21a4;
        }
    }
    ctx->pc = 0x1F2190u;
    // 0x1f2190: 0x26620030  addiu       $v0, $s3, 0x30
    ctx->pc = 0x1f2190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x1f2194: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1f2194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x1f2198: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f2198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f219c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F219Cu;
    {
        const bool branch_taken_0x1f219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F219Cu;
        // 0x1f21a0: 0x551025  or          $v0, $v0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f219c) {
            ctx->pc = 0x1F21D4u;
            goto label_1f21d4;
        }
    }
    ctx->pc = 0x1F21A4u;
label_1f21a4:
    // 0x1f21a4: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x1f21a4u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1f21a8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F21A8u;
    {
        const bool branch_taken_0x1f21a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f21a8) {
            ctx->pc = 0x1F21ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F21A8u;
            // 0x1f21ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F21B0u;
            goto label_1f21b0;
        }
    }
    ctx->pc = 0x1F21B0u;
label_1f21b0:
    // 0x1f21b0: 0x1012  mflo        $v0
    ctx->pc = 0x1f21b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1f21b4: 0x1810  mfhi        $v1
    ctx->pc = 0x1f21b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1f21b8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1f21b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1f21bc: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x1f21bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x1f21c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f21c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f21c4: 0x771825  or          $v1, $v1, $s7
    ctx->pc = 0x1f21c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 23));
    // 0x1f21c8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1f21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1f21cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f21ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f21d0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1f21d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_1f21d4:
    // 0x1f21d4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1f21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1f21d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1f21d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1f21dc: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F21DCu;
    {
        const bool branch_taken_0x1f21dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21DCu;
        // 0x1f21e0: 0x821825  or          $v1, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21dc) {
            ctx->pc = 0x1F21F0u;
            goto label_1f21f0;
        }
    }
    ctx->pc = 0x1F21E4u;
    // 0x1f21e4: 0x151202  srl         $v0, $s5, 8
    ctx->pc = 0x1f21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 8));
    // 0x1f21e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F21E8u;
    {
        const bool branch_taken_0x1f21e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21E8u;
        // 0x1f21ec: 0x3042ff00  andi        $v0, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21e8) {
            ctx->pc = 0x1F2200u;
            goto label_1f2200;
        }
    }
    ctx->pc = 0x1F21F0u;
label_1f21f0:
    // 0x1f21f0: 0x171202  srl         $v0, $s7, 8
    ctx->pc = 0x1f21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 23), 8));
    // 0x1f21f4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F21F4u;
    {
        const bool branch_taken_0x1f21f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f21f4) {
            ctx->pc = 0x1F21F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F21F4u;
            // 0x1f21f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F21FCu;
            goto label_1f21fc;
        }
    }
    ctx->pc = 0x1F21FCu;
label_1f21fc:
    // 0x1f21fc: 0x30424600  andi        $v0, $v0, 0x4600
    ctx->pc = 0x1f21fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17920);
label_1f2200:
    // 0x1f2200: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2200u;
    {
        const bool branch_taken_0x1f2200 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2200u;
        // 0x1f2204: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2200) {
            ctx->pc = 0x1F2210u;
            goto label_1f2210;
        }
    }
    ctx->pc = 0x1F2208u;
    // 0x1f2208: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2208u;
    {
        const bool branch_taken_0x1f2208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2208u;
        // 0x1f220c: 0x151602  srl         $v0, $s5, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2208) {
            ctx->pc = 0x1F2228u;
            goto label_1f2228;
        }
    }
    ctx->pc = 0x1F2210u;
label_1f2210:
    // 0x1f2210: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x1f2210u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1f2214: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F2214u;
    {
        const bool branch_taken_0x1f2214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2214) {
            ctx->pc = 0x1F2218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2214u;
            // 0x1f2218: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F221Cu;
            goto label_1f221c;
        }
    }
    ctx->pc = 0x1F221Cu;
label_1f221c:
    // 0x1f221c: 0x1010  mfhi        $v0
    ctx->pc = 0x1f221cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1f2220: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x1f2220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x1f2224: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x1f2224u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
label_1f2228:
    // 0x1f2228: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1f2228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1f222c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f222cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2230: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x1f2230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x1f2234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2234u;
    SET_GPR_U32(ctx, 31, 0x1F223Cu);
    ctx->pc = 0x1F2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2234u;
    // 0x1f2238: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2234u, 0x1F223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F223Cu;
label_1f223c:
    // 0x1f223c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f223cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2240: 0x56000037  bnel        $s0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F2240u;
    {
        const bool branch_taken_0x1f2240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2240) {
            ctx->pc = 0x1F2244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2240u;
            // 0x1f2244: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2248u;
    // 0x1f2248: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1f2248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1f224c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1F224Cu;
    {
        const bool branch_taken_0x1f224c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F224Cu;
        // 0x1f2250: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f224c) {
            ctx->pc = 0x1F231Cu;
            goto label_1f231c;
        }
    }
    ctx->pc = 0x1F2254u;
    // 0x1f2254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2258: 0x2445f790  addiu       $a1, $v0, -0x870
    ctx->pc = 0x1f2258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965136));
    // 0x1f225c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1f225cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1f2260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2260u;
    SET_GPR_U32(ctx, 31, 0x1F2268u);
    ctx->pc = 0x1F2264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2260u;
    // 0x1f2264: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2260u, 0x1F2268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2268u;
label_1f2268:
    // 0x1f2268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f226c: 0x5600002c  bnel        $s0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F226Cu;
    {
        const bool branch_taken_0x1f226c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f226c) {
            ctx->pc = 0x1F2270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F226Cu;
            // 0x1f2270: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2274u;
    // 0x1f2274: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1f2274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f2278: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f2278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f227c: 0x54620028  bnel        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F227Cu;
    {
        const bool branch_taken_0x1f227c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f227c) {
            ctx->pc = 0x1F2280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F227Cu;
            // 0x1f2280: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2284u;
    // 0x1f2284: 0x27b10002  addiu       $s1, $sp, 0x2
    ctx->pc = 0x1f2284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1f2288: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f2288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f228c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f2290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2294: 0xc07c7a8  jal         func_1F1EA0
    ctx->pc = 0x1F2294u;
    SET_GPR_U32(ctx, 31, 0x1F229Cu);
    ctx->pc = 0x1F2298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2294u;
    // 0x1f2298: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EA0u, 0x1F2294u, 0x1F229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F229Cu;
label_1f229c:
    // 0x1f229c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f229cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22a0: 0x5600001f  bnel        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F22A0u;
    {
        const bool branch_taken_0x1f22a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f22a0) {
            ctx->pc = 0x1F22A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F22A0u;
            // 0x1f22a4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F22A8u;
    // 0x1f22a8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x1f22a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1f22ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F22ACu;
    {
        const bool branch_taken_0x1f22ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F22ACu;
        // 0x1f22b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f22ac) {
            ctx->pc = 0x1F22C8u;
            goto label_1f22c8;
        }
    }
    ctx->pc = 0x1F22B4u;
    // 0x1f22b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f22b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f22b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f22bc: 0xc07c7a8  jal         func_1F1EA0
    ctx->pc = 0x1F22BCu;
    SET_GPR_U32(ctx, 31, 0x1F22C4u);
    ctx->pc = 0x1F22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22BCu;
    // 0x1f22c0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EA0u, 0x1F22BCu, 0x1F22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22C4u;
label_1f22c4:
    // 0x1f22c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f22c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f22c8:
    // 0x1f22c8: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F22C8u;
    {
        const bool branch_taken_0x1f22c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f22c8) {
            ctx->pc = 0x1F22CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F22C8u;
            // 0x1f22cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F22D0u;
    // 0x1f22d0: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x1f22d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1f22d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F22D4u;
    {
        const bool branch_taken_0x1f22d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F22D4u;
        // 0x1f22d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f22d4) {
            ctx->pc = 0x1F22F0u;
            goto label_1f22f0;
        }
    }
    ctx->pc = 0x1F22DCu;
    // 0x1f22dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f22dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1f22e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f22e4: 0xc07c7a8  jal         func_1F1EA0
    ctx->pc = 0x1F22E4u;
    SET_GPR_U32(ctx, 31, 0x1F22ECu);
    ctx->pc = 0x1F22E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22E4u;
    // 0x1f22e8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EA0u, 0x1F22E4u, 0x1F22ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22ECu;
label_1f22ec:
    // 0x1f22ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f22ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f22f0:
    // 0x1f22f0: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F22F0u;
    {
        const bool branch_taken_0x1f22f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f22f0) {
            ctx->pc = 0x1F22F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F22F0u;
            // 0x1f22f4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F22F8u;
    // 0x1f22f8: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x1f22f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1f22fc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F22FCu;
    {
        const bool branch_taken_0x1f22fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f22fc) {
            ctx->pc = 0x1F2300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F22FCu;
            // 0x1f2300: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F2304u;
    // 0x1f2304: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f2304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2308: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f2308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f230c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f230cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2310: 0xc07c7a8  jal         func_1F1EA0
    ctx->pc = 0x1F2310u;
    SET_GPR_U32(ctx, 31, 0x1F2318u);
    ctx->pc = 0x1F2314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2310u;
    // 0x1f2314: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EA0u, 0x1F2310u, 0x1F2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2318u;
label_1f2318:
    // 0x1f2318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f231c:
    // 0x1f231c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f231cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1f2320:
    // 0x1f2320: 0x27e102b  sltu        $v0, $s3, $fp
    ctx->pc = 0x1f2320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1f2324: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2324u;
    {
        const bool branch_taken_0x1f2324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2324u;
        // 0x1f2328: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2324) {
            ctx->pc = 0x1F2340u;
            goto label_1f2340;
        }
    }
    ctx->pc = 0x1F232Cu;
    // 0x1f232c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F232Cu;
    {
        const bool branch_taken_0x1f232c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F232Cu;
        // 0x1f2330: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f232c) {
            ctx->pc = 0x1F233Cu;
            goto label_1f233c;
        }
    }
    ctx->pc = 0x1F2334u;
    // 0x1f2334: 0x1040ff76  beqz        $v0, . + 4 + (-0x8A << 2)
    ctx->pc = 0x1F2334u;
    {
        const bool branch_taken_0x1f2334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2334) {
            ctx->pc = 0x1F2110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f2110;
        }
    }
    ctx->pc = 0x1F233Cu;
label_1f233c:
    // 0x1f233c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f233cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2340:
    // 0x1f2340: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1f2340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f2344: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1f2344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f2348: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1f2348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f234c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f234cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f2350: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1f2350u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f2354: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f2354u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f2358: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1f2358u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f235c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1f235cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2360: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1f2360u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2364: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2368: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2368u;
        // 0x1f236c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2370u;
}

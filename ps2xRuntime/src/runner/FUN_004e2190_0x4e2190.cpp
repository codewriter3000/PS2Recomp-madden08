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

// Function: FUN_004e2190
// Address: 0x4e2190 - 0x4e2690
void FUN_004e2190_0x4e2190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e2190_0x4e2190");
#endif

    switch (ctx->pc) {
        case 0x4e2200u: goto label_4e2200;
        case 0x4e220cu: goto label_4e220c;
        case 0x4e2224u: goto label_4e2224;
        case 0x4e2230u: goto label_4e2230;
        case 0x4e2240u: goto label_4e2240;
        case 0x4e2264u: goto label_4e2264;
        case 0x4e2278u: goto label_4e2278;
        case 0x4e2298u: goto label_4e2298;
        case 0x4e229cu: goto label_4e229c;
        case 0x4e22d4u: goto label_4e22d4;
        case 0x4e22e8u: goto label_4e22e8;
        case 0x4e2314u: goto label_4e2314;
        case 0x4e2348u: goto label_4e2348;
        case 0x4e2398u: goto label_4e2398;
        case 0x4e2450u: goto label_4e2450;
        case 0x4e2484u: goto label_4e2484;
        case 0x4e24acu: goto label_4e24ac;
        case 0x4e24b4u: goto label_4e24b4;
        case 0x4e24c8u: goto label_4e24c8;
        case 0x4e2550u: goto label_4e2550;
        case 0x4e2590u: goto label_4e2590;
        case 0x4e25a8u: goto label_4e25a8;
        case 0x4e25c8u: goto label_4e25c8;
        case 0x4e2618u: goto label_4e2618;
        case 0x4e2628u: goto label_4e2628;
        default: break;
    }

    ctx->pc = 0x4e2190u;

    // 0x4e2190: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4e2190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4e2194: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x4e2194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4e2198: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4e2198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4e219c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4e219cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4e21a0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4e21a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e21a4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4e21a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4e21a8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4e21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4e21ac: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4e21acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4e21b0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4e21b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4e21b4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4e21b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4e21b8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4e21b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4e21bc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4e21bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4e21c0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4e21c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4e21c4: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4e21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e21c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4e21c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e21cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E21CCu;
    {
        const bool branch_taken_0x4e21cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E21D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E21CCu;
        // 0x4e21d0: 0x38430064  xori        $v1, $v0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e21cc) {
            ctx->pc = 0x4E21DCu;
            goto label_4e21dc;
        }
    }
    ctx->pc = 0x4E21D4u;
    // 0x4e21d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E21D4u;
    {
        const bool branch_taken_0x4e21d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E21D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E21D4u;
        // 0x4e21d8: 0x26910150  addiu       $s1, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e21d4) {
            ctx->pc = 0x4E21E8u;
            goto label_4e21e8;
        }
    }
    ctx->pc = 0x4E21DCu;
label_4e21dc:
    // 0x4e21dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4e21dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e21e0: 0x26820150  addiu       $v0, $s4, 0x150
    ctx->pc = 0x4e21e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4e21e4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4e21e4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_4e21e8:
    // 0x4e21e8: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4e21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4e21ec: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e21ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e21f0: 0x5440005b  bnel        $v0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x4E21F0u;
    {
        const bool branch_taken_0x4e21f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e21f0) {
            ctx->pc = 0x4E21F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E21F0u;
            // 0x4e21f4: 0xa6200018  sh          $zero, 0x18($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2360u;
            goto label_4e2360;
        }
    }
    ctx->pc = 0x4E21F8u;
    // 0x4e21f8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E21F8u;
    SET_GPR_U32(ctx, 31, 0x4E2200u);
    ctx->pc = 0x4E21FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E21F8u;
    // 0x4e21fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E21F8u, 0x4E2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2200u;
label_4e2200:
    // 0x4e2200: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4e2200u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2204: 0xc183808  jal         func_60E020
    ctx->pc = 0x4E2204u;
    SET_GPR_U32(ctx, 31, 0x4E220Cu);
    ctx->pc = 0x4E2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2204u;
    // 0x4e2208: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4E2204u, 0x4E220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E220Cu;
label_4e220c:
    // 0x4e220c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e220cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2210: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2210u;
    {
        const bool branch_taken_0x4e2210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2210u;
        // 0x4e2214: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2210) {
            ctx->pc = 0x4E2228u;
            goto label_4e2228;
        }
    }
    ctx->pc = 0x4E2218u;
    // 0x4e2218: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4e2218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e221c: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4E221Cu;
    SET_GPR_U32(ctx, 31, 0x4E2224u);
    ctx->pc = 0x4E2220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E221Cu;
    // 0x4e2220: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4E221Cu, 0x4E2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2224u;
label_4e2224:
    // 0x4e2224: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4e2224u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4e2228:
    // 0x4e2228: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E2228u;
    SET_GPR_U32(ctx, 31, 0x4E2230u);
    ctx->pc = 0x4E222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2228u;
    // 0x4e222c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E2228u, 0x4E2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2230u;
label_4e2230:
    // 0x4e2230: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e2230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2234: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4E2234u;
    {
        const bool branch_taken_0x4e2234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2234u;
        // 0x4e2238: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2234) {
            ctx->pc = 0x4E22A0u;
            goto label_4e22a0;
        }
    }
    ctx->pc = 0x4E223Cu;
    // 0x4e223c: 0x0  nop
    ctx->pc = 0x4e223cu;
    // NOP
label_4e2240:
    // 0x4e2240: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E2240u;
    {
        const bool branch_taken_0x4e2240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2240u;
        // 0x4e2244: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2240) {
            ctx->pc = 0x4E2284u;
            goto label_4e2284;
        }
    }
    ctx->pc = 0x4E2248u;
    // 0x4e2248: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e2248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e224c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4e224cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4e2250: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4e2250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4e2254: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4E2254u;
    {
        const bool branch_taken_0x4e2254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2254) {
            ctx->pc = 0x4E2258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2254u;
            // 0x4e2258: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2288u;
            goto label_4e2288;
        }
    }
    ctx->pc = 0x4E225Cu;
    // 0x4e225c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4E225Cu;
    SET_GPR_U32(ctx, 31, 0x4E2264u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4E225Cu, 0x4E2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2264u;
label_4e2264:
    // 0x4e2264: 0x16820007  bne         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E2264u;
    {
        const bool branch_taken_0x4e2264 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2264u;
        // 0x4e2268: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2264) {
            ctx->pc = 0x4E2284u;
            goto label_4e2284;
        }
    }
    ctx->pc = 0x4E226Cu;
    // 0x4e226c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2270: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E2270u;
    SET_GPR_U32(ctx, 31, 0x4E2278u);
    ctx->pc = 0x4E2274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2270u;
    // 0x4e2274: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E2270u, 0x4E2278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2278u;
label_4e2278:
    // 0x4e2278: 0x561026  xor         $v0, $v0, $s6
    ctx->pc = 0x4e2278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 22));
    // 0x4e227c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E227Cu;
    {
        const bool branch_taken_0x4e227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E227Cu;
        // 0x4e2280: 0x3c2a80a  movz        $s5, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e227c) {
            ctx->pc = 0x4E2298u;
            goto label_4e2298;
        }
    }
    ctx->pc = 0x4E2284u;
label_4e2284:
    // 0x4e2284: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4e2284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4e2288:
    // 0x4e2288: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x4e2288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e228c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4e228cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4e2290: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x4e2290u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
    // 0x4e2294: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4e2294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_4e2298:
    // 0x4e2298: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4e2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4e229c:
    // 0x4e229c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4e229cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e22a0:
    // 0x4e22a0: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x4e22a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4e22a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E22A4u;
    {
        const bool branch_taken_0x4e22a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E22A4u;
        // 0x4e22a8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e22a4) {
            ctx->pc = 0x4E22F4u;
            goto label_4e22f4;
        }
    }
    ctx->pc = 0x4E22ACu;
    // 0x4e22ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e22acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e22b0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4e22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4e22b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4e22b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e22b8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4E22B8u;
    {
        const bool branch_taken_0x4e22b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E22B8u;
        // 0x4e22bc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e22b8) {
            ctx->pc = 0x4E2240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e2240;
        }
    }
    ctx->pc = 0x4E22C0u;
    // 0x4e22c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e22c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e22c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e22c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e22c8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4e22c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e22cc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4E22CCu;
    SET_GPR_U32(ctx, 31, 0x4E22D4u);
    ctx->pc = 0x4E22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E22CCu;
    // 0x4e22d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4E22CCu, 0x4E22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E22D4u;
label_4e22d4:
    // 0x4e22d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e22d8: 0x1043ffef  beq         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4E22D8u;
    {
        const bool branch_taken_0x4e22d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E22DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E22D8u;
        // 0x4e22dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e22d8) {
            ctx->pc = 0x4E2298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e2298;
        }
    }
    ctx->pc = 0x4E22E0u;
    // 0x4e22e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E22E0u;
    SET_GPR_U32(ctx, 31, 0x4E22E8u);
    ctx->pc = 0x4E22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E22E0u;
    // 0x4e22e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E22E0u, 0x4E22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E22E8u;
label_4e22e8:
    // 0x4e22e8: 0x16c2ffec  bne         $s6, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4E22E8u;
    {
        const bool branch_taken_0x4e22e8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E22E8u;
        // 0x4e22ec: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e22e8) {
            ctx->pc = 0x4E229Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e229c;
        }
    }
    ctx->pc = 0x4E22F0u;
    // 0x4e22f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4e22f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e22f4:
    // 0x4e22f4: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E22F4u;
    {
        const bool branch_taken_0x4e22f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E22F4u;
        // 0x4e22f8: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e22f4) {
            ctx->pc = 0x4E235Cu;
            goto label_4e235c;
        }
    }
    ctx->pc = 0x4E22FCu;
    // 0x4e22fc: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E22FCu;
    {
        const bool branch_taken_0x4e22fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e22fc) {
            ctx->pc = 0x4E2300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E22FCu;
            // 0x4e2300: 0xa6200018  sh          $zero, 0x18($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2360u;
            goto label_4e2360;
        }
    }
    ctx->pc = 0x4E2304u;
    // 0x4e2304: 0x52c00016  beql        $s6, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E2304u;
    {
        const bool branch_taken_0x4e2304 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2304) {
            ctx->pc = 0x4E2308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2304u;
            // 0x4e2308: 0xa6200018  sh          $zero, 0x18($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2360u;
            goto label_4e2360;
        }
    }
    ctx->pc = 0x4E230Cu;
    // 0x4e230c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4E230Cu;
    SET_GPR_U32(ctx, 31, 0x4E2314u);
    ctx->pc = 0x4E2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E230Cu;
    // 0x4e2310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4E230Cu, 0x4E2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2314u;
label_4e2314:
    // 0x4e2314: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e2314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e2318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e2318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e231c: 0x0  nop
    ctx->pc = 0x4e231cu;
    // NOP
    // 0x4e2320: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e2320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2324: 0x0  nop
    ctx->pc = 0x4e2324u;
    // NOP
    // 0x4e2328: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2328u;
    {
        const bool branch_taken_0x4e2328 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2328u;
        // 0x4e232c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2328) {
            ctx->pc = 0x4E2334u;
            goto label_4e2334;
        }
    }
    ctx->pc = 0x4E2330u;
    // 0x4e2330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e2330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e2334:
    // 0x4e2334: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e2334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e2338: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e2338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e233c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4e233cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2340: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4E2340u;
    SET_GPR_U32(ctx, 31, 0x4E2348u);
    ctx->pc = 0x4E2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2340u;
    // 0x4e2344: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4E2340u, 0x4E2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2348u;
label_4e2348:
    // 0x4e2348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e2348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e234c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E234Cu;
    {
        const bool branch_taken_0x4e234c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e234c) {
            ctx->pc = 0x4E2350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E234Cu;
            // 0x4e2350: 0xa6200018  sh          $zero, 0x18($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2360u;
            goto label_4e2360;
        }
    }
    ctx->pc = 0x4E2354u;
    // 0x4e2354: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x4E2354u;
    {
        const bool branch_taken_0x4e2354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2354u;
        // 0x4e2358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2354) {
            ctx->pc = 0x4E2660u;
            goto label_4e2660;
        }
    }
    ctx->pc = 0x4E235Cu;
label_4e235c:
    // 0x4e235c: 0xa6200018  sh          $zero, 0x18($s1)
    ctx->pc = 0x4e235cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
label_4e2360:
    // 0x4e2360: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e2360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2364: 0xa620001a  sh          $zero, 0x1A($s1)
    ctx->pc = 0x4e2364u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e2368: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x4e2368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x4e236c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x4e236cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x4e2370: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x4e2370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x4e2374: 0xa220001f  sb          $zero, 0x1F($s1)
    ctx->pc = 0x4e2374u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e2378: 0xa2200020  sb          $zero, 0x20($s1)
    ctx->pc = 0x4e2378u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e237c: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x4e237cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e2380: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e2380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e2384: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e2384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e2388: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4e2388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e238c: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x4e238cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4e2390: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E2390u;
    SET_GPR_U32(ctx, 31, 0x4E2398u);
    ctx->pc = 0x4E2394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2390u;
    // 0x4e2394: 0x52c40  sll         $a1, $a1, 17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E2390u, 0x4E2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2398u;
label_4e2398:
    // 0x4e2398: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4e2398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e239c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x4e239cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4e23a0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x4e23a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4e23a4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E23A4u;
    {
        const bool branch_taken_0x4e23a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E23A4u;
        // 0x4e23a8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e23a4) {
            ctx->pc = 0x4E23F8u;
            goto label_4e23f8;
        }
    }
    ctx->pc = 0x4E23ACu;
    // 0x4e23ac: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4e23acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e23b0: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x4e23b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x4e23b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e23b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e23b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e23b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e23bc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e23bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e23c0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4e23c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e23c4: 0x0  nop
    ctx->pc = 0x4e23c4u;
    // NOP
    // 0x4e23c8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E23C8u;
    {
        const bool branch_taken_0x4e23c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E23C8u;
        // 0x4e23cc: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e23c8) {
            ctx->pc = 0x4E23E4u;
            goto label_4e23e4;
        }
    }
    ctx->pc = 0x4E23D0u;
    // 0x4e23d0: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x4e23d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x4e23d4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e23d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e23d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e23d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e23dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E23DCu;
    {
        const bool branch_taken_0x4e23dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E23DCu;
        // 0x4e23e0: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e23dc) {
            ctx->pc = 0x4E23E8u;
            goto label_4e23e8;
        }
    }
    ctx->pc = 0x4E23E4u;
label_4e23e4:
    // 0x4e23e4: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4e23e4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_4e23e8:
    // 0x4e23e8: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x4e23e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x4e23ec: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x4e23ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4e23f0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x4E23F0u;
    {
        const bool branch_taken_0x4e23f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E23F0u;
        // 0x4e23f4: 0xc68001b4  lwc1        $f0, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e23f0) {
            ctx->pc = 0x4E2570u;
            goto label_4e2570;
        }
    }
    ctx->pc = 0x4E23F8u;
label_4e23f8:
    // 0x4e23f8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4e23f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4e23fc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4E23FCu;
    {
        const bool branch_taken_0x4e23fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e23fc) {
            ctx->pc = 0x4E24A4u;
            goto label_4e24a4;
        }
    }
    ctx->pc = 0x4E2404u;
    // 0x4e2404: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4e2404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e2408: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x4e2408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x4e240c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e240cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e2410: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e2410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e2414: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e2414u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e2418: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4e2418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e241c: 0x0  nop
    ctx->pc = 0x4e241cu;
    // NOP
    // 0x4e2420: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E2420u;
    {
        const bool branch_taken_0x4e2420 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2420u;
        // 0x4e2424: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2420) {
            ctx->pc = 0x4E243Cu;
            goto label_4e243c;
        }
    }
    ctx->pc = 0x4E2428u;
    // 0x4e2428: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x4e2428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x4e242c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e242cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e2430: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e2430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e2434: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2434u;
    {
        const bool branch_taken_0x4e2434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2434u;
        // 0x4e2438: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2434) {
            ctx->pc = 0x4E2440u;
            goto label_4e2440;
        }
    }
    ctx->pc = 0x4E243Cu;
label_4e243c:
    // 0x4e243c: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4e243cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_4e2440:
    // 0x4e2440: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x4e2440u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x4e2444: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x4e2444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4e2448: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E2448u;
    SET_GPR_U32(ctx, 31, 0x4E2450u);
    ctx->pc = 0x4E244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2448u;
    // 0x4e244c: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E2448u, 0x4E2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2450u;
label_4e2450:
    // 0x4e2450: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e2450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e2454: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4e2454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e2458: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e2458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e245c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e245cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e2460: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e2460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e2464: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e2464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e2468: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x4e2468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x4e246c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e246cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e2470: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4e2470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e2474: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e2474u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e2478: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x4e2478u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x4e247c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E247Cu;
    SET_GPR_U32(ctx, 31, 0x4E2484u);
    ctx->pc = 0x4E2480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E247Cu;
    // 0x4e2480: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E247Cu, 0x4E2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2484u;
label_4e2484:
    // 0x4e2484: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e2484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e2488: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e2488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e248c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e248cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e2490: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e2490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e2494: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e2494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e2498: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4e2498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e249c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4E249Cu;
    {
        const bool branch_taken_0x4e249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E249Cu;
        // 0x4e24a0: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e249c) {
            ctx->pc = 0x4E256Cu;
            goto label_4e256c;
        }
    }
    ctx->pc = 0x4E24A4u;
label_4e24a4:
    // 0x4e24a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E24A4u;
    SET_GPR_U32(ctx, 31, 0x4E24ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E24A4u, 0x4E24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E24ACu;
label_4e24ac:
    // 0x4e24ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E24ACu;
    SET_GPR_U32(ctx, 31, 0x4E24B4u);
    ctx->pc = 0x4E24B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E24ACu;
    // 0x4e24b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E24ACu, 0x4E24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E24B4u;
label_4e24b4:
    // 0x4e24b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e24b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e24b8: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4e24b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4e24bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e24bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e24c0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E24C0u;
    SET_GPR_U32(ctx, 31, 0x4E24C8u);
    ctx->pc = 0x4E24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E24C0u;
    // 0x4e24c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E24C0u, 0x4E24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E24C8u;
label_4e24c8:
    // 0x4e24c8: 0x9204156b  lbu         $a0, 0x156B($s0)
    ctx->pc = 0x4e24c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x4e24cc: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x4e24ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x4e24d0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x4e24d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e24d4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e24d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e24d8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x4e24d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x4e24dc: 0x3c01c1b9  lui         $at, 0xC1B9
    ctx->pc = 0x4e24dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49593 << 16));
    // 0x4e24e0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e24e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e24e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e24e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e24e8: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x4e24e8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x4e24ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4e24ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e24f0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4e24f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4e24f4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e24f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e24f8: 0x9203156b  lbu         $v1, 0x156B($s0)
    ctx->pc = 0x4e24f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x4e24fc: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4e24fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2500: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x4e2500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4e2504: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x4e2504u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x4e2508: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4e2508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e250c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4e250cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4e2510: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E2510u;
    {
        const bool branch_taken_0x4e2510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2510u;
        // 0x4e2514: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2510) {
            ctx->pc = 0x4E252Cu;
            goto label_4e252c;
        }
    }
    ctx->pc = 0x4E2518u;
    // 0x4e2518: 0x3c0141b9  lui         $at, 0x41B9
    ctx->pc = 0x4e2518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16825 << 16));
    // 0x4e251c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e251cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e2520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e2520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e2524: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2524u;
    {
        const bool branch_taken_0x4e2524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2524u;
        // 0x4e2528: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2524) {
            ctx->pc = 0x4E2530u;
            goto label_4e2530;
        }
    }
    ctx->pc = 0x4E252Cu;
label_4e252c:
    // 0x4e252c: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4e252cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_4e2530:
    // 0x4e2530: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x4e2530u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x4e2534: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x4e2534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4e2538: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x4e2538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x4e253c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e253cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e2540: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e2540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e2544: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4e2544u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4e2548: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E2548u;
    SET_GPR_U32(ctx, 31, 0x4E2550u);
    ctx->pc = 0x4E254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2548u;
    // 0x4e254c: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E2548u, 0x4E2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2550u;
label_4e2550:
    // 0x4e2550: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e2550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e2554: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e2554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e2558: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e2558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e255c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4e255cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4e2560: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4e2560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4e2564: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4e2564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e2568: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4e2568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e256c:
    // 0x4e256c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e256cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4e2570:
    // 0x4e2570: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x4e2570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x4e2574: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4e2574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e2578: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x4e2578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4e257c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e257cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e2580: 0x14640023  bne         $v1, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4E2580u;
    {
        const bool branch_taken_0x4e2580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e2580) {
            ctx->pc = 0x4E2610u;
            goto label_4e2610;
        }
    }
    ctx->pc = 0x4E2588u;
    // 0x4e2588: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4E2588u;
    SET_GPR_U32(ctx, 31, 0x4E2590u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4E2588u, 0x4E2590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2590u;
label_4e2590:
    // 0x4e2590: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4e2590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4e2594: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4e2594u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4e2598: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2598u;
    {
        const bool branch_taken_0x4e2598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2598u;
        // 0x4e259c: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2598) {
            ctx->pc = 0x4E25B0u;
            goto label_4e25b0;
        }
    }
    ctx->pc = 0x4E25A0u;
    // 0x4e25a0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4E25A0u;
    SET_GPR_U32(ctx, 31, 0x4E25A8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4E25A0u, 0x4E25A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E25A8u;
label_4e25a8:
    // 0x4e25a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E25A8u;
    {
        const bool branch_taken_0x4e25a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E25ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E25A8u;
        // 0x4e25ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e25a8) {
            ctx->pc = 0x4E25B8u;
            goto label_4e25b8;
        }
    }
    ctx->pc = 0x4E25B0u;
label_4e25b0:
    // 0x4e25b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e25b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e25b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4e25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e25b8:
    // 0x4e25b8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4E25B8u;
    {
        const bool branch_taken_0x4e25b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e25b8) {
            ctx->pc = 0x4E25BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E25B8u;
            // 0x4e25bc: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E25F4u;
            goto label_4e25f4;
        }
    }
    ctx->pc = 0x4E25C0u;
    // 0x4e25c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E25C0u;
    SET_GPR_U32(ctx, 31, 0x4E25C8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E25C0u, 0x4E25C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E25C8u;
label_4e25c8:
    // 0x4e25c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e25c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e25cc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4e25ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4e25d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e25d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e25d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e25d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e25d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e25d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e25dc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e25dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e25e0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e25e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e25e4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e25e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e25e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e25e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e25ec: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x4e25ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x4e25f0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4e25f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e25f4:
    // 0x4e25f4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e25f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e25f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e25f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e25fc: 0x0  nop
    ctx->pc = 0x4e25fcu;
    // NOP
    // 0x4e2600: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e2600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2604: 0x0  nop
    ctx->pc = 0x4e2604u;
    // NOP
    // 0x4e2608: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E2608u;
    {
        const bool branch_taken_0x4e2608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e2608) {
            ctx->pc = 0x4E260Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2608u;
            // 0x4e260c: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2610u;
            goto label_4e2610;
        }
    }
    ctx->pc = 0x4E2610u;
label_4e2610:
    // 0x4e2610: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4E2610u;
    SET_GPR_U32(ctx, 31, 0x4E2618u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4E2610u, 0x4E2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2618u;
label_4e2618:
    // 0x4e2618: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E2618u;
    {
        const bool branch_taken_0x4e2618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2618u;
        // 0x4e261c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2618) {
            ctx->pc = 0x4E2654u;
            goto label_4e2654;
        }
    }
    ctx->pc = 0x4E2620u;
    // 0x4e2620: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4E2620u;
    SET_GPR_U32(ctx, 31, 0x4E2628u);
    ctx->pc = 0x4E2624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2620u;
    // 0x4e2624: 0xa222001e  sb          $v0, 0x1E($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4E2620u, 0x4E2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2628u;
label_4e2628:
    // 0x4e2628: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E2628u;
    {
        const bool branch_taken_0x4e2628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2628u;
        // 0x4e262c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2628) {
            ctx->pc = 0x4E2648u;
            goto label_4e2648;
        }
    }
    ctx->pc = 0x4E2630u;
    // 0x4e2630: 0x86830ba0  lh          $v1, 0xBA0($s4)
    ctx->pc = 0x4e2630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x4e2634: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e2634u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e2638: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4e2638u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4e263c: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x4e263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x4e2640: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E2640u;
    {
        const bool branch_taken_0x4e2640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2640u;
        // 0x4e2644: 0xa622001c  sh          $v0, 0x1C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2640) {
            ctx->pc = 0x4E265Cu;
            goto label_4e265c;
        }
    }
    ctx->pc = 0x4E2648u;
label_4e2648:
    // 0x4e2648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e2648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e264c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E264Cu;
    {
        const bool branch_taken_0x4e264c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E264Cu;
        // 0x4e2650: 0xa622001c  sh          $v0, 0x1C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e264c) {
            ctx->pc = 0x4E265Cu;
            goto label_4e265c;
        }
    }
    ctx->pc = 0x4E2654u;
label_4e2654:
    // 0x4e2654: 0xa620001c  sh          $zero, 0x1C($s1)
    ctx->pc = 0x4e2654u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e2658: 0xa220001e  sb          $zero, 0x1E($s1)
    ctx->pc = 0x4e2658u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0));
label_4e265c:
    // 0x4e265c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e265cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e2660:
    // 0x4e2660: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4e2660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4e2664: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4e2664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4e2668: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4e2668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e266c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4e266cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e2670: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4e2670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e2674: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4e2674u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e2678: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4e2678u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e267c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4e267cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e2680: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4e2680u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e2684: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4e2684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e2688: 0x3e00008  jr          $ra
    ctx->pc = 0x4E2688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2688u;
        // 0x4e268c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2690u;
}

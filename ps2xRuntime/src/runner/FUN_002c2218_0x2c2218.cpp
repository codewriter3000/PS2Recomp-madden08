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

// Function: FUN_002c2218
// Address: 0x2c2218 - 0x2c2408
void FUN_002c2218_0x2c2218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c2218_0x2c2218");
#endif

    switch (ctx->pc) {
        case 0x2c2240u: goto label_2c2240;
        case 0x2c2248u: goto label_2c2248;
        case 0x2c2250u: goto label_2c2250;
        case 0x2c227cu: goto label_2c227c;
        case 0x2c2288u: goto label_2c2288;
        case 0x2c2294u: goto label_2c2294;
        case 0x2c22acu: goto label_2c22ac;
        case 0x2c22b8u: goto label_2c22b8;
        case 0x2c22c4u: goto label_2c22c4;
        case 0x2c22e8u: goto label_2c22e8;
        case 0x2c2308u: goto label_2c2308;
        case 0x2c2310u: goto label_2c2310;
        case 0x2c2318u: goto label_2c2318;
        case 0x2c2320u: goto label_2c2320;
        case 0x2c2334u: goto label_2c2334;
        case 0x2c2390u: goto label_2c2390;
        case 0x2c23a4u: goto label_2c23a4;
        case 0x2c23dcu: goto label_2c23dc;
        case 0x2c23e4u: goto label_2c23e4;
        default: break;
    }

    ctx->pc = 0x2c2218u;

    // 0x2c2218: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c2218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c221c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c2220: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c2220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2c2224: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c2224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c2228: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c2228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c222c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c2230: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c2230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c2234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c2234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c2238: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C2238u;
    SET_GPR_U32(ctx, 31, 0x2C2240u);
    ctx->pc = 0x2C223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2238u;
    // 0x2c223c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2238u, 0x2C2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2240u;
label_2c2240:
    // 0x2c2240: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C2240u;
    SET_GPR_U32(ctx, 31, 0x2C2248u);
    ctx->pc = 0x2C2244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2240u;
    // 0x2c2244: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2240u, 0x2C2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2248u;
label_2c2248:
    // 0x2c2248: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C2248u;
    SET_GPR_U32(ctx, 31, 0x2C2250u);
    ctx->pc = 0x2C224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2248u;
    // 0x2c224c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2248u, 0x2C2250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2250u;
label_2c2250:
    // 0x2c2250: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2250u;
    {
        const bool branch_taken_0x2c2250 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2250u;
        // 0x2c2254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2250) {
            ctx->pc = 0x2C226Cu;
            goto label_2c226c;
        }
    }
    ctx->pc = 0x2C2258u;
    // 0x2c2258: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c2258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c225c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c225cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c2260: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c2260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c2264: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c2268: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c226c:
    // 0x2c226c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2C226Cu;
    {
        const bool branch_taken_0x2c226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c226c) {
            ctx->pc = 0x2C23DCu;
            goto label_2c23dc;
        }
    }
    ctx->pc = 0x2C2274u;
    // 0x2c2274: 0xc0b0848  jal         func_2C2120
    ctx->pc = 0x2C2274u;
    SET_GPR_U32(ctx, 31, 0x2C227Cu);
    ctx->pc = 0x2C2278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2274u;
    // 0x2c2278: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2120u, 0x2C2274u, 0x2C227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C227Cu;
label_2c227c:
    // 0x2c227c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c227cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2280: 0xc0b063e  jal         func_2C18F8
    ctx->pc = 0x2C2280u;
    SET_GPR_U32(ctx, 31, 0x2C2288u);
    ctx->pc = 0x2C2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2280u;
    // 0x2c2284: 0x241201e4  addiu       $s2, $zero, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C18F8u, 0x2C2280u, 0x2C2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2288u;
label_2c2288:
    // 0x2c2288: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2c2288u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c228c: 0xc0b081e  jal         func_2C2078
    ctx->pc = 0x2C228Cu;
    SET_GPR_U32(ctx, 31, 0x2C2294u);
    ctx->pc = 0x2C2290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C228Cu;
    // 0x2c2290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2078u, 0x2C228Cu, 0x2C2294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2294u;
label_2c2294:
    // 0x2c2294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c2298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c229c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x2c229cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c22a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c22a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c22a4: 0xc0b1c0c  jal         func_2C7030
    ctx->pc = 0x2C22A4u;
    SET_GPR_U32(ctx, 31, 0x2C22ACu);
    ctx->pc = 0x2C22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22A4u;
    // 0x2c22a8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22A4u, 0x2C22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22ACu;
label_2c22ac:
    // 0x2c22ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2c22acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2c22b0: 0xc0b1c0c  jal         func_2C7030
    ctx->pc = 0x2C22B0u;
    SET_GPR_U32(ctx, 31, 0x2C22B8u);
    ctx->pc = 0x2C22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22B0u;
    // 0x2c22b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22B0u, 0x2C22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22B8u;
label_2c22b8:
    // 0x2c22b8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2c22b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2c22bc: 0xc0b1c0c  jal         func_2C7030
    ctx->pc = 0x2C22BCu;
    SET_GPR_U32(ctx, 31, 0x2C22C4u);
    ctx->pc = 0x2C22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22BCu;
    // 0x2c22c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22BCu, 0x2C22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22C4u;
label_2c22c4:
    // 0x2c22c4: 0x32830001  andi        $v1, $s4, 0x1
    ctx->pc = 0x2c22c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x2c22c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c22c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c22cc: 0xa3a30004  sb          $v1, 0x4($sp)
    ctx->pc = 0x2c22ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c22d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c22d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c22d4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2c22d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2c22d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c22d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c22dc: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x2c22dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c22e0: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x2C22E0u;
    SET_GPR_U32(ctx, 31, 0x2C22E8u);
    ctx->pc = 0x2C22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22E0u;
    // 0x2c22e4: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x2C22E0u, 0x2C22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22E8u;
label_2c22e8:
    // 0x2c22e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2c22e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2c22ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c22ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c22f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c22f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c22f4: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x2c22f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x2c22f8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c22f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2c22fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2c22fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c2300: 0xc150050  jal         func_540140
    ctx->pc = 0x2C2300u;
    SET_GPR_U32(ctx, 31, 0x2C2308u);
    ctx->pc = 0x2C2304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2300u;
    // 0x2c2304: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540140u, 0x2C2300u, 0x2C2308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2308u;
label_2c2308:
    // 0x2c2308: 0xc123eb6  jal         func_48FAD8
    ctx->pc = 0x2C2308u;
    SET_GPR_U32(ctx, 31, 0x2C2310u);
    ctx->pc = 0x2C230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2308u;
    // 0x2c230c: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x2C2308u, 0x2C2310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2310u;
label_2c2310:
    // 0x2c2310: 0xc16e37a  jal         func_5B8DE8
    ctx->pc = 0x2C2310u;
    SET_GPR_U32(ctx, 31, 0x2C2318u);
    ctx->pc = 0x2C2314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2310u;
    // 0x2c2314: 0x26040208  addiu       $a0, $s0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x2C2310u, 0x2C2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2318u;
label_2c2318:
    // 0x2c2318: 0xc16e37a  jal         func_5B8DE8
    ctx->pc = 0x2C2318u;
    SET_GPR_U32(ctx, 31, 0x2C2320u);
    ctx->pc = 0x2C231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2318u;
    // 0x2c231c: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x2C2318u, 0x2C2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2320u;
label_2c2320:
    // 0x2c2320: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x2c2320u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c2324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c2324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2328: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2c2328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c232c: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x2C232Cu;
    SET_GPR_U32(ctx, 31, 0x2C2334u);
    ctx->pc = 0x2C2330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C232Cu;
    // 0x2c2330: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x2C232Cu, 0x2C2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2334u;
label_2c2334:
    // 0x2c2334: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x2c2334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x2c2338: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c2338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c233c: 0x26030bfc  addiu       $v1, $s0, 0xBFC
    ctx->pc = 0x2c233cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x2c2340: 0x26040980  addiu       $a0, $s0, 0x980
    ctx->pc = 0x2c2340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2432));
    // 0x2c2344: 0x2605049c  addiu       $a1, $s0, 0x49C
    ctx->pc = 0x2c2344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    // 0x2c2348: 0x260604a8  addiu       $a2, $s0, 0x4A8
    ctx->pc = 0x2c2348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1192));
    // 0x2c234c: 0x26070e28  addiu       $a3, $s0, 0xE28
    ctx->pc = 0x2c234cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3624));
    // 0x2c2350: 0x26080c2c  addiu       $t0, $s0, 0xC2C
    ctx->pc = 0x2c2350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    // 0x2c2354: 0x26090c38  addiu       $t1, $s0, 0xC38
    ctx->pc = 0x2c2354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    // 0x2c2358: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c2358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c235c: 0xae03031c  sw          $v1, 0x31C($s0)
    ctx->pc = 0x2c235cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 3));
    // 0x2c2360: 0xa2020b2c  sb          $v0, 0xB2C($s0)
    ctx->pc = 0x2c2360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2860), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c2364: 0xae040324  sw          $a0, 0x324($s0)
    ctx->pc = 0x2c2364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 4));
    // 0x2c2368: 0xae050328  sw          $a1, 0x328($s0)
    ctx->pc = 0x2c2368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 5));
    // 0x2c236c: 0xae06032c  sw          $a2, 0x32C($s0)
    ctx->pc = 0x2c236cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 6));
    // 0x2c2370: 0xae070330  sw          $a3, 0x330($s0)
    ctx->pc = 0x2c2370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 7));
    // 0x2c2374: 0xae080334  sw          $t0, 0x334($s0)
    ctx->pc = 0x2c2374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 8));
    // 0x2c2378: 0xae090338  sw          $t1, 0x338($s0)
    ctx->pc = 0x2c2378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 9));
    // 0x2c237c: 0xe6000204  swc1        $f0, 0x204($s0)
    ctx->pc = 0x2c237cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x2c2380: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x2c2380u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c2384: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2c2384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2c2388: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2c2388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c238c: 0x0  nop
    ctx->pc = 0x2c238cu;
    // NOP
label_2c2390:
    // 0x2c2390: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c2390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c2394: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2c2394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c2398: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2c2398u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2c239c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C239Cu;
    SET_GPR_U32(ctx, 31, 0x2C23A4u);
    ctx->pc = 0x2C23A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C239Cu;
    // 0x2c23a0: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C239Cu, 0x2C23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23A4u;
label_2c23a4:
    // 0x2c23a4: 0x2e62000c  sltiu       $v0, $s3, 0xC
    ctx->pc = 0x2c23a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c23a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C23A8u;
    {
        const bool branch_taken_0x2c23a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23A8u;
        // 0x2c23ac: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c23a8) {
            ctx->pc = 0x2C2390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c2390;
        }
    }
    ctx->pc = 0x2C23B0u;
    // 0x2c23b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c23b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c23b4: 0x32840007  andi        $a0, $s4, 0x7
    ctx->pc = 0x2c23b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
    // 0x2c23b8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2c23b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2c23bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c23bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c23c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c23c4: 0xa0440b2e  sb          $a0, 0xB2E($v0)
    ctx->pc = 0x2c23c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2862), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c23c8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c23cc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c23ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c23d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c23d4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x2C23D4u;
    SET_GPR_U32(ctx, 31, 0x2C23DCu);
    ctx->pc = 0x2C23D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23D4u;
    // 0x2c23d8: 0x90460b2e  lbu         $a2, 0xB2E($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2862)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C23D4u, 0x2C23DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23DCu;
label_2c23dc:
    // 0x2c23dc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C23DCu;
    SET_GPR_U32(ctx, 31, 0x2C23E4u);
    ctx->pc = 0x2C23E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23DCu;
    // 0x2c23e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C23DCu, 0x2C23E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23E4u;
label_2c23e4:
    // 0x2c23e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c23e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c23e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c23e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c23ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c23ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c23f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c23f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c23f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c23f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c23f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c23f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c23fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c23fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c2400: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2400u;
        // 0x2c2404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2408u;
}

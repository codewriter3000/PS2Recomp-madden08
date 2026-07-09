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

// Function: sub_003E2258
// Address: 0x3e2258 - 0x3e2448
void sub_003E2258_0x3e2258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2258_0x3e2258");
#endif

    switch (ctx->pc) {
        case 0x3e22c0u: goto label_3e22c0;
        case 0x3e2338u: goto label_3e2338;
        case 0x3e2368u: goto label_3e2368;
        case 0x3e2394u: goto label_3e2394;
        case 0x3e23a4u: goto label_3e23a4;
        case 0x3e23b4u: goto label_3e23b4;
        case 0x3e23c4u: goto label_3e23c4;
        case 0x3e2424u: goto label_3e2424;
        default: break;
    }

    ctx->pc = 0x3e2258u;

    // 0x3e2258: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3e2258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3e225c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3e225cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3e2260: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3e2260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3e2264: 0x24424ab0  addiu       $v0, $v0, 0x4AB0
    ctx->pc = 0x3e2264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19120));
    // 0x3e2268: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3e2268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e226c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3e226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3e2270: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3e2270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3e2274: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x3e2274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x3e2278: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3e2278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3e227c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3e227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e2280: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3e2280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3e2284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2288: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3e2288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3e228c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e228cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2290: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e2290u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2294: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e2294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e2298: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x3e2298u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e229c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3e229cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3e22a0: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x3E22A0u;
    {
        const bool branch_taken_0x3e22a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E22A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22A0u;
        // 0x3e22a4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22a0) {
            ctx->pc = 0x3E2424u;
            goto label_3e2424;
        }
    }
    ctx->pc = 0x3E22A8u;
    // 0x3e22a8: 0x8e0501c0  lw          $a1, 0x1C0($s0)
    ctx->pc = 0x3e22a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e22ac: 0x18a0000d  blez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x3E22ACu;
    {
        const bool branch_taken_0x3e22ac = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3E22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22ACu;
        // 0x3e22b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22ac) {
            ctx->pc = 0x3E22E4u;
            goto label_3e22e4;
        }
    }
    ctx->pc = 0x3E22B4u;
    // 0x3e22b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e22b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e22b8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3e22b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e22bc: 0x0  nop
    ctx->pc = 0x3e22bcu;
    // NOP
label_3e22c0:
    // 0x3e22c0: 0x94620258  lhu         $v0, 0x258($v1)
    ctx->pc = 0x3e22c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
    // 0x3e22c4: 0x50460058  beql        $v0, $a2, . + 4 + (0x58 << 2)
    ctx->pc = 0x3E22C4u;
    {
        const bool branch_taken_0x3e22c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3e22c4) {
            ctx->pc = 0x3E22C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E22C4u;
            // 0x3e22c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2428u;
            goto label_3e2428;
        }
    }
    ctx->pc = 0x3E22CCu;
    // 0x3e22cc: 0x94620260  lhu         $v0, 0x260($v1)
    ctx->pc = 0x3e22ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x3e22d0: 0x10460054  beq         $v0, $a2, . + 4 + (0x54 << 2)
    ctx->pc = 0x3E22D0u;
    {
        const bool branch_taken_0x3e22d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x3E22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22D0u;
        // 0x3e22d4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22d0) {
            ctx->pc = 0x3E2424u;
            goto label_3e2424;
        }
    }
    ctx->pc = 0x3E22D8u;
    // 0x3e22d8: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x3e22d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3e22dc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3E22DCu;
    {
        const bool branch_taken_0x3e22dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E22E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22DCu;
        // 0x3e22e0: 0x246300bc  addiu       $v1, $v1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22dc) {
            ctx->pc = 0x3E22C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e22c0;
        }
    }
    ctx->pc = 0x3E22E4u;
label_3e22e4:
    // 0x3e22e4: 0x920201aa  lbu         $v0, 0x1AA($s0)
    ctx->pc = 0x3e22e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 426)));
    // 0x3e22e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E22E8u;
    {
        const bool branch_taken_0x3e22e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22E8u;
        // 0x3e22ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22e8) {
            ctx->pc = 0x3E231Cu;
            goto label_3e231c;
        }
    }
    ctx->pc = 0x3E22F0u;
    // 0x3e22f0: 0x962200b8  lhu         $v0, 0xB8($s1)
    ctx->pc = 0x3e22f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e22f4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3e22f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3e22f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E22F8u;
    {
        const bool branch_taken_0x3e22f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E22FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E22F8u;
        // 0x3e22fc: 0x26220098  addiu       $v0, $s1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e22f8) {
            ctx->pc = 0x3E2318u;
            goto label_3e2318;
        }
    }
    ctx->pc = 0x3E2300u;
    // 0x3e2300: 0x26230090  addiu       $v1, $s1, 0x90
    ctx->pc = 0x3e2300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x3e2304: 0x53180a  movz        $v1, $v0, $s3
    ctx->pc = 0x3e2304u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x3e2308: 0x94640004  lhu         $a0, 0x4($v1)
    ctx->pc = 0x3e2308u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3e230c: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x3e230cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x3e2310: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3E2310u;
    {
        const bool branch_taken_0x3e2310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2310u;
        // 0x3e2314: 0xa6440004  sh          $a0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2310) {
            ctx->pc = 0x3E2424u;
            goto label_3e2424;
        }
    }
    ctx->pc = 0x3E2318u;
label_3e2318:
    // 0x3e2318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e2318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e231c:
    // 0x3e231c: 0x3c056964  lui         $a1, 0x6964
    ctx->pc = 0x3e231cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26980 << 16));
    // 0x3e2320: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x3e2320u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e2324: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3e2324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x3e2328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e2328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e232c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e232cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2330: 0xc0fe6a4  jal         func_3F9A90
    ctx->pc = 0x3E2330u;
    SET_GPR_U32(ctx, 31, 0x3E2338u);
    ctx->pc = 0x3E2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2330u;
    // 0x3e2334: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9A90u, 0x3E2330u, 0x3E2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2338u;
label_3e2338:
    // 0x3e2338: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E2338u;
    {
        const bool branch_taken_0x3e2338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2338u;
        // 0x3e233c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2338) {
            ctx->pc = 0x3E23ACu;
            goto label_3e23ac;
        }
    }
    ctx->pc = 0x3E2340u;
    // 0x3e2340: 0x3c090010  lui         $t1, 0x10
    ctx->pc = 0x3e2340u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16 << 16));
    // 0x3e2344: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x3e2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x3e2348: 0x25291148  addiu       $t1, $t1, 0x1148
    ctx->pc = 0x3e2348u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4424));
    // 0x3e234c: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x3e234cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x3e2350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e2350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2354: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3e2354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e2358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e235c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3e235cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2360: 0xc0f854e  jal         func_3E1538
    ctx->pc = 0x3E2360u;
    SET_GPR_U32(ctx, 31, 0x3E2368u);
    ctx->pc = 0x3E2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2360u;
    // 0x3e2364: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1538u, 0x3E2360u, 0x3E2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2368u;
label_3e2368:
    // 0x3e2368: 0x56600002  bnel        $s3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E2368u;
    {
        const bool branch_taken_0x3e2368 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2368) {
            ctx->pc = 0x3E236Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2368u;
            // 0x3e236c: 0x8e0501b8  lw          $a1, 0x1B8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2374u;
            goto label_3e2374;
        }
    }
    ctx->pc = 0x3E2370u;
    // 0x3e2370: 0x8e0501b4  lw          $a1, 0x1B4($s0)
    ctx->pc = 0x3e2370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
label_3e2374:
    // 0x3e2374: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E2374u;
    {
        const bool branch_taken_0x3e2374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2374) {
            ctx->pc = 0x3E2378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2374u;
            // 0x3e2378: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E239Cu;
            goto label_3e239c;
        }
    }
    ctx->pc = 0x3E237Cu;
    // 0x3e237c: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E237Cu;
    {
        const bool branch_taken_0x3e237c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E237Cu;
        // 0x3e2380: 0x24051770  addiu       $a1, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e237c) {
            ctx->pc = 0x3E2388u;
            goto label_3e2388;
        }
    }
    ctx->pc = 0x3E2384u;
    // 0x3e2384: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x3e2384u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
label_3e2388:
    // 0x3e2388: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3e2388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3e238c: 0xc0fe5e2  jal         func_3F9788
    ctx->pc = 0x3E238Cu;
    SET_GPR_U32(ctx, 31, 0x3E2394u);
    ctx->pc = 0x3E2390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E238Cu;
    // 0x3e2390: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9788u, 0x3E238Cu, 0x3E2394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2394u;
label_3e2394:
    // 0x3e2394: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3E2394u;
    {
        const bool branch_taken_0x3e2394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2394u;
        // 0x3e2398: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2394) {
            ctx->pc = 0x3E2428u;
            goto label_3e2428;
        }
    }
    ctx->pc = 0x3E239Cu;
label_3e239c:
    // 0x3e239c: 0xc0fe602  jal         func_3F9808
    ctx->pc = 0x3E239Cu;
    SET_GPR_U32(ctx, 31, 0x3E23A4u);
    ctx->pc = 0x3E23A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E239Cu;
    // 0x3e23a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9808u, 0x3E239Cu, 0x3E23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E23A4u;
label_3e23a4:
    // 0x3e23a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3E23A4u;
    {
        const bool branch_taken_0x3e23a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E23A4u;
        // 0x3e23a8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e23a4) {
            ctx->pc = 0x3E2428u;
            goto label_3e2428;
        }
    }
    ctx->pc = 0x3E23ACu;
label_3e23ac:
    // 0x3e23ac: 0xc0fe622  jal         func_3F9888
    ctx->pc = 0x3E23ACu;
    SET_GPR_U32(ctx, 31, 0x3E23B4u);
    ctx->pc = 0x3E23B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E23ACu;
    // 0x3e23b0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9888u, 0x3E23ACu, 0x3E23B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E23B4u;
label_3e23b4:
    // 0x3e23b4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3e23b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3e23b8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3e23b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3e23bc: 0xc0fe624  jal         func_3F9890
    ctx->pc = 0x3E23BCu;
    SET_GPR_U32(ctx, 31, 0x3E23C4u);
    ctx->pc = 0x3E23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E23BCu;
    // 0x3e23c0: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9890u, 0x3E23BCu, 0x3E23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E23C4u;
label_3e23c4:
    // 0x3e23c4: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E23C4u;
    {
        const bool branch_taken_0x3e23c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e23c4) {
            ctx->pc = 0x3E23C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E23C4u;
            // 0x3e23c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2428u;
            goto label_3e2428;
        }
    }
    ctx->pc = 0x3E23CCu;
    // 0x3e23cc: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E23CCu;
    {
        const bool branch_taken_0x3e23cc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E23CCu;
        // 0x3e23d0: 0x96470000  lhu         $a3, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e23cc) {
            ctx->pc = 0x3E2408u;
            goto label_3e2408;
        }
    }
    ctx->pc = 0x3E23D4u;
    // 0x3e23d4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x3e23d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e23d8: 0x97a30044  lhu         $v1, 0x44($sp)
    ctx->pc = 0x3e23d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x3e23dc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3e23dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x3e23e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3e23e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3e23e4: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x3e23e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e23e8: 0x920201aa  lbu         $v0, 0x1AA($s0)
    ctx->pc = 0x3e23e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 426)));
    // 0x3e23ec: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E23ECu;
    {
        const bool branch_taken_0x3e23ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e23ec) {
            ctx->pc = 0x3E23F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E23ECu;
            // 0x3e23f0: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2410u;
            goto label_3e2410;
        }
    }
    ctx->pc = 0x3E23F4u;
    // 0x3e23f4: 0x962200b8  lhu         $v0, 0xB8($s1)
    ctx->pc = 0x3e23f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e23f8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x3e23f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x3e23fc: 0xa62200b8  sh          $v0, 0xB8($s1)
    ctx->pc = 0x3e23fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e2400: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2400u;
    {
        const bool branch_taken_0x3e2400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2400u;
        // 0x3e2404: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2400) {
            ctx->pc = 0x3E2410u;
            goto label_3e2410;
        }
    }
    ctx->pc = 0x3E2408u;
label_3e2408:
    // 0x3e2408: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e2408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e240c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x3e240cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_3e2410:
    // 0x3e2410: 0x96480000  lhu         $t0, 0x0($s2)
    ctx->pc = 0x3e2410u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3e2414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e2414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2418: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e2418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e241c: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E241Cu;
    SET_GPR_U32(ctx, 31, 0x3E2424u);
    ctx->pc = 0x3E2420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E241Cu;
    // 0x3e2420: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E241Cu, 0x3E2424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2424u;
label_3e2424:
    // 0x3e2424: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3e2424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3e2428:
    // 0x3e2428: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3e2428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e242c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3e242cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e2430: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3e2430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e2434: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3e2434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e2438: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3e2438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e243c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E243Cu;
        // 0x3e2440: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2444u;
    // 0x3e2444: 0x0  nop
    ctx->pc = 0x3e2444u;
    // NOP
}

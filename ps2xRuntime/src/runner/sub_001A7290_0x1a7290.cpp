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

// Function: sub_001A7290
// Address: 0x1a7290 - 0x1a73c0
void sub_001A7290_0x1a7290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7290_0x1a7290");
#endif

    switch (ctx->pc) {
        case 0x1a72ccu: goto label_1a72cc;
        case 0x1a72e8u: goto label_1a72e8;
        default: break;
    }

    ctx->pc = 0x1a7290u;

    // 0x1a7290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a7290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a7294: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1a7294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1a7298: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a7298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a729c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a729cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a72a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a72a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a72a4: 0x24a5ac68  addiu       $a1, $a1, -0x5398
    ctx->pc = 0x1a72a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945896));
    // 0x1a72a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a72a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a72ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a72acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a72b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1a72b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1a72b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a72b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a72b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a72b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a72bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a72bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a72c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1a72c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1a72c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A72C4u;
    SET_GPR_U32(ctx, 31, 0x1A72CCu);
    ctx->pc = 0x1A72C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72C4u;
    // 0x1a72c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A72C4u, 0x1A72CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72CCu;
label_1a72cc:
    // 0x1a72cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a72ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a72d0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1a72d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a72d4: 0x24a5aca0  addiu       $a1, $a1, -0x5360
    ctx->pc = 0x1a72d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945952));
    // 0x1a72d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a72d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a72dc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a72dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a72e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A72E0u;
    SET_GPR_U32(ctx, 31, 0x1A72E8u);
    ctx->pc = 0x1A72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A72E0u;
    // 0x1a72e4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A72E0u, 0x1A72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A72E8u;
label_1a72e8:
    // 0x1a72e8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1a72e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a72ec: 0x5460002e  bnel        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A72ECu;
    {
        const bool branch_taken_0x1a72ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a72ec) {
            ctx->pc = 0x1A72F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A72ECu;
            // 0x1a72f0: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A73A8u;
            goto label_1a73a8;
        }
    }
    ctx->pc = 0x1A72F4u;
    // 0x1a72f4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1a72f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a72f8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1a72f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a72fc: 0x2c830020  sltiu       $v1, $a0, 0x20
    ctx->pc = 0x1a72fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1a7300: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A7300u;
    {
        const bool branch_taken_0x1a7300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7300u;
        // 0x1a7304: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7300) {
            ctx->pc = 0x1A73A4u;
            goto label_1a73a4;
        }
    }
    ctx->pc = 0x1A7308u;
    // 0x1a7308: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a7308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a730c: 0x2442acf0  addiu       $v0, $v0, -0x5310
    ctx->pc = 0x1a730cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946032));
    // 0x1a7310: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a7310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a7314: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a7314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a7318: 0x800008  jr          $a0
    ctx->pc = 0x1A7318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A7320u: goto label_1a7320;
            case 0x1A7324u: goto label_1a7324;
            case 0x1A7328u: goto label_1a7328;
            case 0x1A732Cu: goto label_1a732c;
            case 0x1A7330u: goto label_1a7330;
            case 0x1A7334u: goto label_1a7334;
            case 0x1A7338u: goto label_1a7338;
            case 0x1A733Cu: goto label_1a733c;
            case 0x1A7340u: goto label_1a7340;
            case 0x1A7344u: goto label_1a7344;
            case 0x1A7348u: goto label_1a7348;
            case 0x1A734Cu: goto label_1a734c;
            case 0x1A7350u: goto label_1a7350;
            case 0x1A7354u: goto label_1a7354;
            case 0x1A7358u: goto label_1a7358;
            case 0x1A735Cu: goto label_1a735c;
            case 0x1A7360u: goto label_1a7360;
            case 0x1A7364u: goto label_1a7364;
            case 0x1A7368u: goto label_1a7368;
            case 0x1A736Cu: goto label_1a736c;
            case 0x1A7370u: goto label_1a7370;
            case 0x1A7374u: goto label_1a7374;
            case 0x1A7378u: goto label_1a7378;
            case 0x1A737Cu: goto label_1a737c;
            case 0x1A7380u: goto label_1a7380;
            case 0x1A7384u: goto label_1a7384;
            case 0x1A7388u: goto label_1a7388;
            case 0x1A738Cu: goto label_1a738c;
            case 0x1A7390u: goto label_1a7390;
            case 0x1A7394u: goto label_1a7394;
            case 0x1A7398u: goto label_1a7398;
            case 0x1A739Cu: goto label_1a739c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7318u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A7320u;
label_1a7320:
    // 0x1a7320: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a7320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7324:
    // 0x1a7324: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7328:
    // 0x1a7328: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a732c:
    // 0x1a732c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a732cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7330:
    // 0x1a7330: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7334:
    // 0x1a7334: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7338:
    // 0x1a7338: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a733c:
    // 0x1a733c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a733cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7340:
    // 0x1a7340: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7344:
    // 0x1a7344: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7348:
    // 0x1a7348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a734c:
    // 0x1a734c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a734cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7350:
    // 0x1a7350: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7354:
    // 0x1a7354: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7358:
    // 0x1a7358: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a735c:
    // 0x1a735c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a735cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7360:
    // 0x1a7360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7364:
    // 0x1a7364: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7368:
    // 0x1a7368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a736c:
    // 0x1a736c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a736cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7370:
    // 0x1a7370: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7374:
    // 0x1a7374: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7378:
    // 0x1a7378: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a737c:
    // 0x1a737c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a737cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7380:
    // 0x1a7380: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7384:
    // 0x1a7384: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7388:
    // 0x1a7388: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a738c:
    // 0x1a738c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a738cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7390:
    // 0x1a7390: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7394:
    // 0x1a7394: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7398:
    // 0x1a7398: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a7398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a739c:
    // 0x1a739c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A739Cu;
    {
        const bool branch_taken_0x1a739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A739Cu;
        // 0x1a73a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a739c) {
            ctx->pc = 0x1A73A8u;
            goto label_1a73a8;
        }
    }
    ctx->pc = 0x1A73A4u;
label_1a73a4:
    // 0x1a73a4: 0x24100021  addiu       $s0, $zero, 0x21
    ctx->pc = 0x1a73a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1a73a8:
    // 0x1a73a8: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x1a73a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1a73ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a73acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a73b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a73b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a73b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A73B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A73B4u;
        // 0x1a73b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A73B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A73BCu;
    // 0x1a73bc: 0x0  nop
    ctx->pc = 0x1a73bcu;
    // NOP
}

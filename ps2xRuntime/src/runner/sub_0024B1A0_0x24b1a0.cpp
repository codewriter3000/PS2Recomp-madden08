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

// Function: sub_0024B1A0
// Address: 0x24b1a0 - 0x24b448
void sub_0024B1A0_0x24b1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B1A0_0x24b1a0");
#endif

    switch (ctx->pc) {
        case 0x24b1e8u: goto label_24b1e8;
        case 0x24b20cu: goto label_24b20c;
        case 0x24b224u: goto label_24b224;
        case 0x24b244u: goto label_24b244;
        case 0x24b25cu: goto label_24b25c;
        case 0x24b274u: goto label_24b274;
        case 0x24b2dcu: goto label_24b2dc;
        case 0x24b320u: goto label_24b320;
        case 0x24b3ccu: goto label_24b3cc;
        case 0x24b410u: goto label_24b410;
        default: break;
    }

    ctx->pc = 0x24b1a0u;

    // 0x24b1a0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x24b1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x24b1a4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x24b1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x24b1a8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x24b1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x24b1ac: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x24b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24b1b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1b4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x24b1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x24b1b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1bc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x24b1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x24b1c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1c4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x24b1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x24b1c8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x24b1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x24b1cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x24b1ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1d0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x24b1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x24b1d4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x24b1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x24b1d8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x24b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x24b1dc: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x24b1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x24b1e0: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x24B1E0u;
    SET_GPR_U32(ctx, 31, 0x24B1E8u);
    ctx->pc = 0x24B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B1E0u;
    // 0x24b1e4: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x24B1E0u, 0x24B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1E8u;
label_24b1e8:
    // 0x24b1e8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x24b1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24b1ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b1f0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x24b1f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1f4: 0x24a51258  addiu       $a1, $a1, 0x1258
    ctx->pc = 0x24b1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4696));
    // 0x24b1f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24b1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24b200: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x24b200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24b204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B204u;
    SET_GPR_U32(ctx, 31, 0x24B20Cu);
    ctx->pc = 0x24B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B204u;
    // 0x24b208: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B204u, 0x24B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B20Cu;
label_24b20c:
    // 0x24b20c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24b20cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b210: 0x16600083  bnez        $s3, . + 4 + (0x83 << 2)
    ctx->pc = 0x24B210u;
    {
        const bool branch_taken_0x24b210 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B210u;
        // 0x24b214: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b210) {
            ctx->pc = 0x24B420u;
            goto label_24b420;
        }
    }
    ctx->pc = 0x24B218u;
    // 0x24b218: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x24b218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24b21c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x24B21Cu;
    SET_GPR_U32(ctx, 31, 0x24B224u);
    ctx->pc = 0x24B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B21Cu;
    // 0x24b220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x24B21Cu, 0x24B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B224u;
label_24b224:
    // 0x24b224: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b228: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b22c: 0x24a512b0  addiu       $a1, $a1, 0x12B0
    ctx->pc = 0x24b22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4784));
    // 0x24b230: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24b230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b238: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x24b238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x24b23c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B23Cu;
    SET_GPR_U32(ctx, 31, 0x24B244u);
    ctx->pc = 0x24B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B23Cu;
    // 0x24b240: 0x27a70068  addiu       $a3, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B23Cu, 0x24B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B244u;
label_24b244:
    // 0x24b244: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24b244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b248: 0x16600075  bnez        $s3, . + 4 + (0x75 << 2)
    ctx->pc = 0x24B248u;
    {
        const bool branch_taken_0x24b248 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B248u;
        // 0x24b24c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b248) {
            ctx->pc = 0x24B420u;
            goto label_24b420;
        }
    }
    ctx->pc = 0x24B250u;
    // 0x24b250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b254: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x24B254u;
    SET_GPR_U32(ctx, 31, 0x24B25Cu);
    ctx->pc = 0x24B258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B254u;
    // 0x24b258: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x24B254u, 0x24B25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B25Cu;
label_24b25c:
    // 0x24b25c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x24b25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24b260: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x24b260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x24b264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24b264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b268: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24b268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b26c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x24B26Cu;
    SET_GPR_U32(ctx, 31, 0x24B274u);
    ctx->pc = 0x24B270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B26Cu;
    // 0x24b270: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x24B26Cu, 0x24B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B274u;
label_24b274:
    // 0x24b274: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x24b274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x24b278: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x24B278u;
    {
        const bool branch_taken_0x24b278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B278u;
        // 0x24b27c: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b278) {
            ctx->pc = 0x24B410u;
            goto label_24b410;
        }
    }
    ctx->pc = 0x24B280u;
    // 0x24b280: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24b280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24b284: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x24b284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
    // 0x24b288: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x24b288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b28c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24b290: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24b290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24b294: 0x800008  jr          $a0
    ctx->pc = 0x24B294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24B29Cu: goto label_24b29c;
            case 0x24B2E4u: goto label_24b2e4;
            case 0x24B328u: goto label_24b328;
            case 0x24B388u: goto label_24b388;
            case 0x24B3D4u: goto label_24b3d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B294u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24B29Cu;
label_24b29c:
    // 0x24b29c: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b2a0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24b2a4: 0x8f85e4c4  lw          $a1, -0x1B3C($gp)
    ctx->pc = 0x24b2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b2a8: 0x24424e68  addiu       $v0, $v0, 0x4E68
    ctx->pc = 0x24b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20072));
    // 0x24b2ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x24b2acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x24b2b0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x24b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x24b2b4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x24b2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24b2b8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x24b2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b2bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24b2c0: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x24b2c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x24b2c4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b2c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2c8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x24b2c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2cc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x24b2ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2d0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24b2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b2d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24B2D4u;
    SET_GPR_U32(ctx, 31, 0x24B2DCu);
    ctx->pc = 0x24B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B2D4u;
    // 0x24b2d8: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24B2D4u, 0x24B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2DCu;
label_24b2dc:
    // 0x24b2dc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24B2DCu;
    {
        const bool branch_taken_0x24b2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B2DCu;
        // 0x24b2e0: 0x8f82e4c0  lw          $v0, -0x1B40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b2dc) {
            ctx->pc = 0x24B414u;
            goto label_24b414;
        }
    }
    ctx->pc = 0x24B2E4u;
label_24b2e4:
    // 0x24b2e4: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b2e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24b2ec: 0x8f85e4c4  lw          $a1, -0x1B3C($gp)
    ctx->pc = 0x24b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b2f0: 0x24424e68  addiu       $v0, $v0, 0x4E68
    ctx->pc = 0x24b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20072));
    // 0x24b2f4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x24b2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x24b2f8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x24b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x24b2fc: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x24b2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24b300: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x24b300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b304: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24b308: 0x8faa0068  lw          $t2, 0x68($sp)
    ctx->pc = 0x24b308u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x24b30c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b310: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x24b310u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b314: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24b314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b318: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24B318u;
    SET_GPR_U32(ctx, 31, 0x24B320u);
    ctx->pc = 0x24B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B318u;
    // 0x24b31c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24B318u, 0x24B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B320u;
label_24b320:
    // 0x24b320: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x24B320u;
    {
        const bool branch_taken_0x24b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B320u;
        // 0x24b324: 0x8f82e4c0  lw          $v0, -0x1B40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b320) {
            ctx->pc = 0x24B414u;
            goto label_24b414;
        }
    }
    ctx->pc = 0x24B328u;
label_24b328:
    // 0x24b328: 0x8f84e4c0  lw          $a0, -0x1B40($gp)
    ctx->pc = 0x24b328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b32c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x24b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x24b330: 0x8f86e4c4  lw          $a2, -0x1B3C($gp)
    ctx->pc = 0x24b330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b334: 0x24634e68  addiu       $v1, $v1, 0x4E68
    ctx->pc = 0x24b334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20072));
    // 0x24b338: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x24b338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x24b33c: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x24b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x24b340: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x24b340u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24b344: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x24b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x24b348: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x24b348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x24b34c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b350: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B350u;
    {
        const bool branch_taken_0x24b350 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x24B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B350u;
        // 0x24b354: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b350) {
            ctx->pc = 0x24B364u;
            goto label_24b364;
        }
    }
    ctx->pc = 0x24B358u;
    // 0x24b358: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24b358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24b35c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24B35Cu;
    {
        const bool branch_taken_0x24b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B35Cu;
        // 0x24b360: 0x2442bc60  addiu       $v0, $v0, -0x43A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b35c) {
            ctx->pc = 0x24B36Cu;
            goto label_24b36c;
        }
    }
    ctx->pc = 0x24B364u;
label_24b364:
    // 0x24b364: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24b364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24b368: 0x2442bc68  addiu       $v0, $v0, -0x4398
    ctx->pc = 0x24b368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949992));
label_24b36c:
    // 0x24b36c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x24b36cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24b370: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b374: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x24b374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x24b378: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x24b378u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b37c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x24b37cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b380: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24B380u;
    {
        const bool branch_taken_0x24b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B380u;
        // 0x24b384: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b380) {
            ctx->pc = 0x24B3C0u;
            goto label_24b3c0;
        }
    }
    ctx->pc = 0x24B388u;
label_24b388:
    // 0x24b388: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b38c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24b390: 0x8f85e4c4  lw          $a1, -0x1B3C($gp)
    ctx->pc = 0x24b390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b394: 0x24424e68  addiu       $v0, $v0, 0x4E68
    ctx->pc = 0x24b394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20072));
    // 0x24b398: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x24b398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x24b39c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x24b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x24b3a0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x24b3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24b3a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x24b3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b3a8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24b3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24b3ac: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x24b3acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x24b3b0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x24b3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x24b3b4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x24b3b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3bc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x24b3bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_24b3c0:
    // 0x24b3c0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24b3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b3c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24B3C4u;
    SET_GPR_U32(ctx, 31, 0x24B3CCu);
    ctx->pc = 0x24B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3C4u;
    // 0x24b3c8: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24B3C4u, 0x24B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3CCu;
label_24b3cc:
    // 0x24b3cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24B3CCu;
    {
        const bool branch_taken_0x24b3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B3CCu;
        // 0x24b3d0: 0x8f82e4c0  lw          $v0, -0x1B40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b3cc) {
            ctx->pc = 0x24B414u;
            goto label_24b414;
        }
    }
    ctx->pc = 0x24B3D4u;
label_24b3d4:
    // 0x24b3d4: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b3d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24b3dc: 0x8f85e4c4  lw          $a1, -0x1B3C($gp)
    ctx->pc = 0x24b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b3e0: 0x24424e68  addiu       $v0, $v0, 0x4E68
    ctx->pc = 0x24b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20072));
    // 0x24b3e4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x24b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x24b3e8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x24b3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x24b3ec: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x24b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24b3f0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x24b3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b3f4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x24b3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24b3f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b3f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3fc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x24b3fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b400: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x24b400u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b404: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24b404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b408: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24B408u;
    SET_GPR_U32(ctx, 31, 0x24B410u);
    ctx->pc = 0x24B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B408u;
    // 0x24b40c: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24B408u, 0x24B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B410u;
label_24b410:
    // 0x24b410: 0x8f82e4c0  lw          $v0, -0x1B40($gp)
    ctx->pc = 0x24b410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
label_24b414:
    // 0x24b414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24b414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24b418: 0xaf82e4c0  sw          $v0, -0x1B40($gp)
    ctx->pc = 0x24b418u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960320), GPR_U32(ctx, 2));
    // 0x24b41c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24b41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24b420:
    // 0x24b420: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x24b420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b424: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x24b424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b428: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x24b428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b42c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x24b42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b430: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x24b430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b434: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x24b434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b438: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x24b438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24b43c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B43Cu;
        // 0x24b440: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B444u;
    // 0x24b444: 0x0  nop
    ctx->pc = 0x24b444u;
    // NOP
}

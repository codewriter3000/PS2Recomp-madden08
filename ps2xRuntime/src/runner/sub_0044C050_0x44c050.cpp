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

// Function: sub_0044C050
// Address: 0x44c050 - 0x44c1b0
void sub_0044C050_0x44c050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C050_0x44c050");
#endif

    switch (ctx->pc) {
        case 0x44c050u: goto label_44c050;
        case 0x44c054u: goto label_44c054;
        case 0x44c058u: goto label_44c058;
        case 0x44c05cu: goto label_44c05c;
        case 0x44c060u: goto label_44c060;
        case 0x44c064u: goto label_44c064;
        case 0x44c068u: goto label_44c068;
        case 0x44c06cu: goto label_44c06c;
        case 0x44c070u: goto label_44c070;
        case 0x44c074u: goto label_44c074;
        case 0x44c078u: goto label_44c078;
        case 0x44c07cu: goto label_44c07c;
        case 0x44c080u: goto label_44c080;
        case 0x44c084u: goto label_44c084;
        case 0x44c088u: goto label_44c088;
        case 0x44c08cu: goto label_44c08c;
        case 0x44c090u: goto label_44c090;
        case 0x44c094u: goto label_44c094;
        case 0x44c098u: goto label_44c098;
        case 0x44c09cu: goto label_44c09c;
        case 0x44c0a0u: goto label_44c0a0;
        case 0x44c0a4u: goto label_44c0a4;
        case 0x44c0a8u: goto label_44c0a8;
        case 0x44c0acu: goto label_44c0ac;
        case 0x44c0b0u: goto label_44c0b0;
        case 0x44c0b4u: goto label_44c0b4;
        case 0x44c0b8u: goto label_44c0b8;
        case 0x44c0bcu: goto label_44c0bc;
        case 0x44c0c0u: goto label_44c0c0;
        case 0x44c0c4u: goto label_44c0c4;
        case 0x44c0c8u: goto label_44c0c8;
        case 0x44c0ccu: goto label_44c0cc;
        case 0x44c0d0u: goto label_44c0d0;
        case 0x44c0d4u: goto label_44c0d4;
        case 0x44c0d8u: goto label_44c0d8;
        case 0x44c0dcu: goto label_44c0dc;
        case 0x44c0e0u: goto label_44c0e0;
        case 0x44c0e4u: goto label_44c0e4;
        case 0x44c0e8u: goto label_44c0e8;
        case 0x44c0ecu: goto label_44c0ec;
        case 0x44c0f0u: goto label_44c0f0;
        case 0x44c0f4u: goto label_44c0f4;
        case 0x44c0f8u: goto label_44c0f8;
        case 0x44c0fcu: goto label_44c0fc;
        case 0x44c100u: goto label_44c100;
        case 0x44c104u: goto label_44c104;
        case 0x44c108u: goto label_44c108;
        case 0x44c10cu: goto label_44c10c;
        case 0x44c110u: goto label_44c110;
        case 0x44c114u: goto label_44c114;
        case 0x44c118u: goto label_44c118;
        case 0x44c11cu: goto label_44c11c;
        case 0x44c120u: goto label_44c120;
        case 0x44c124u: goto label_44c124;
        case 0x44c128u: goto label_44c128;
        case 0x44c12cu: goto label_44c12c;
        case 0x44c130u: goto label_44c130;
        case 0x44c134u: goto label_44c134;
        case 0x44c138u: goto label_44c138;
        case 0x44c13cu: goto label_44c13c;
        case 0x44c140u: goto label_44c140;
        case 0x44c144u: goto label_44c144;
        case 0x44c148u: goto label_44c148;
        case 0x44c14cu: goto label_44c14c;
        case 0x44c150u: goto label_44c150;
        case 0x44c154u: goto label_44c154;
        case 0x44c158u: goto label_44c158;
        case 0x44c15cu: goto label_44c15c;
        case 0x44c160u: goto label_44c160;
        case 0x44c164u: goto label_44c164;
        case 0x44c168u: goto label_44c168;
        case 0x44c16cu: goto label_44c16c;
        case 0x44c170u: goto label_44c170;
        case 0x44c174u: goto label_44c174;
        case 0x44c178u: goto label_44c178;
        case 0x44c17cu: goto label_44c17c;
        case 0x44c180u: goto label_44c180;
        case 0x44c184u: goto label_44c184;
        case 0x44c188u: goto label_44c188;
        case 0x44c18cu: goto label_44c18c;
        case 0x44c190u: goto label_44c190;
        case 0x44c194u: goto label_44c194;
        case 0x44c198u: goto label_44c198;
        case 0x44c19cu: goto label_44c19c;
        case 0x44c1a0u: goto label_44c1a0;
        case 0x44c1a4u: goto label_44c1a4;
        case 0x44c1a8u: goto label_44c1a8;
        case 0x44c1acu: goto label_44c1ac;
        default: break;
    }

    ctx->pc = 0x44c050u;

label_44c050:
    // 0x44c050: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x44c050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_44c054:
    // 0x44c054: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44c054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44c058:
    // 0x44c058: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x44c058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_44c05c:
    // 0x44c05c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44c05cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_44c060:
    // 0x44c060: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x44c060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_44c064:
    // 0x44c064: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x44c064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c068:
    // 0x44c068: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x44c068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_44c06c:
    // 0x44c06c: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x44c06cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_44c070:
    // 0x44c070: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x44c070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_44c074:
    // 0x44c074: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44c074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44c078:
    // 0x44c078: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x44c078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_44c07c:
    // 0x44c07c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44c07cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44c080:
    // 0x44c080: 0x24c6eb40  addiu       $a2, $a2, -0x14C0
    ctx->pc = 0x44c080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961984));
label_44c084:
    // 0x44c084: 0x24e7e448  addiu       $a3, $a3, -0x1BB8
    ctx->pc = 0x44c084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960200));
label_44c088:
    // 0x44c088: 0xc1eb8ae  jal         func_7AE2B8
label_44c08c:
    if (ctx->pc == 0x44C08Cu) {
        ctx->pc = 0x44C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C088u;
        // 0x44c08c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C090u;
        goto label_44c090;
    }
    ctx->pc = 0x44C088u;
    SET_GPR_U32(ctx, 31, 0x44C090u);
    ctx->pc = 0x44C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C088u;
    // 0x44c08c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x44C088u, 0x44C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C090u;
label_44c090:
    // 0x44c090: 0x8f85138c  lw          $a1, 0x138C($gp)
    ctx->pc = 0x44c090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5004)));
label_44c094:
    // 0x44c094: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x44c094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44c098:
    // 0x44c098: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x44c098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44c09c:
    // 0x44c09c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x44c09cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44c0a0:
    // 0x44c0a0: 0x8e500024  lw          $s0, 0x24($s2)
    ctx->pc = 0x44c0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_44c0a4:
    // 0x44c0a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44c0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44c0a8:
    // 0x44c0a8: 0xc0f0b9e  jal         func_3C2E78
label_44c0ac:
    if (ctx->pc == 0x44C0ACu) {
        ctx->pc = 0x44C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0A8u;
        // 0x44c0ac: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0B0u;
        goto label_44c0b0;
    }
    ctx->pc = 0x44C0A8u;
    SET_GPR_U32(ctx, 31, 0x44C0B0u);
    ctx->pc = 0x44C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C0A8u;
    // 0x44c0ac: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2E78u, 0x44C0A8u, 0x44C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C0B0u;
label_44c0b0:
    // 0x44c0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44c0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44c0b4:
    // 0x44c0b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44c0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44c0b8:
    // 0x44c0b8: 0xc0f0aea  jal         func_3C2BA8
label_44c0bc:
    if (ctx->pc == 0x44C0BCu) {
        ctx->pc = 0x44C0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0B8u;
        // 0x44c0bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0C0u;
        goto label_44c0c0;
    }
    ctx->pc = 0x44C0B8u;
    SET_GPR_U32(ctx, 31, 0x44C0C0u);
    ctx->pc = 0x44C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C0B8u;
    // 0x44c0bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2BA8u, 0x44C0B8u, 0x44C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C0C0u;
label_44c0c0:
    // 0x44c0c0: 0xc0f0ae0  jal         func_3C2B80
label_44c0c4:
    if (ctx->pc == 0x44C0C4u) {
        ctx->pc = 0x44C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0C0u;
        // 0x44c0c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0C8u;
        goto label_44c0c8;
    }
    ctx->pc = 0x44C0C0u;
    SET_GPR_U32(ctx, 31, 0x44C0C8u);
    ctx->pc = 0x44C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C0C0u;
    // 0x44c0c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x44C0C0u, 0x44C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C0C8u;
label_44c0c8:
    // 0x44c0c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44c0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44c0cc:
    // 0x44c0cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44c0ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44c0d0:
    // 0x44c0d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44c0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44c0d4:
    // 0x44c0d4: 0xa0f809  jalr        $a1
label_44c0d8:
    if (ctx->pc == 0x44C0D8u) {
        ctx->pc = 0x44C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0D4u;
        // 0x44c0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0DCu;
        goto label_44c0dc;
    }
    ctx->pc = 0x44C0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44C0DCu);
        ctx->pc = 0x44C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0D4u;
        // 0x44c0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C0D4u, 0x44C0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C0DCu;
label_44c0dc:
    // 0x44c0dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44c0e0:
    // 0x44c0e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44c0e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44c0e4:
    // 0x44c0e4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44c0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44c0e8:
    // 0x44c0e8: 0xa0f809  jalr        $a1
label_44c0ec:
    if (ctx->pc == 0x44C0ECu) {
        ctx->pc = 0x44C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0E8u;
        // 0x44c0ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0F0u;
        goto label_44c0f0;
    }
    ctx->pc = 0x44C0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44C0F0u);
        ctx->pc = 0x44C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0E8u;
        // 0x44c0ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C0E8u, 0x44C0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C0F0u;
label_44c0f0:
    // 0x44c0f0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x44c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_44c0f4:
    // 0x44c0f4: 0xc116efa  jal         func_45BBE8
label_44c0f8:
    if (ctx->pc == 0x44C0F8u) {
        ctx->pc = 0x44C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C0F4u;
        // 0x44c0f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C0FCu;
        goto label_44c0fc;
    }
    ctx->pc = 0x44C0F4u;
    SET_GPR_U32(ctx, 31, 0x44C0FCu);
    ctx->pc = 0x44C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C0F4u;
    // 0x44c0f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x44C0F4u, 0x44C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C0FCu;
label_44c0fc:
    // 0x44c0fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44c0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44c100:
    // 0x44c100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44c100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44c104:
    // 0x44c104: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x44c104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_44c108:
    // 0x44c108: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44c108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44c10c:
    // 0x44c10c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x44c10cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44c110:
    // 0x44c110: 0xe0f809  jalr        $a3
label_44c114:
    if (ctx->pc == 0x44C114u) {
        ctx->pc = 0x44C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C110u;
        // 0x44c114: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C118u;
        goto label_44c118;
    }
    ctx->pc = 0x44C110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44C118u);
        ctx->pc = 0x44C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C110u;
        // 0x44c114: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C110u, 0x44C118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C118u;
label_44c118:
    // 0x44c118: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x44c118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44c11c:
    // 0x44c11c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x44c11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44c120:
    // 0x44c120: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x44c120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44c124:
    // 0x44c124: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x44c124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_44c128:
    // 0x44c128: 0x3e00008  jr          $ra
label_44c12c:
    if (ctx->pc == 0x44C12Cu) {
        ctx->pc = 0x44C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C128u;
        // 0x44c12c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C130u;
        goto label_44c130;
    }
    ctx->pc = 0x44C128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C128u;
        // 0x44c12c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C130u;
label_44c130:
    // 0x44c130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44c134:
    // 0x44c134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44c134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44c138:
    // 0x44c138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c13c:
    // 0x44c13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c140:
    // 0x44c140: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x44c140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_44c144:
    // 0x44c144: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44c148:
    // 0x44c148: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c14c:
    // 0x44c14c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c150:
    // 0x44c150: 0x60f809  jalr        $v1
label_44c154:
    if (ctx->pc == 0x44C154u) {
        ctx->pc = 0x44C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C150u;
        // 0x44c154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C158u;
        goto label_44c158;
    }
    ctx->pc = 0x44C150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C158u);
        ctx->pc = 0x44C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C150u;
        // 0x44c154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C150u, 0x44C158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C158u;
label_44c158:
    // 0x44c158: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x44c158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_44c15c:
    // 0x44c15c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44c15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c160:
    // 0x44c160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c164:
    // 0x44c164: 0x3e00008  jr          $ra
label_44c168:
    if (ctx->pc == 0x44C168u) {
        ctx->pc = 0x44C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C164u;
        // 0x44c168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C16Cu;
        goto label_44c16c;
    }
    ctx->pc = 0x44C164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C164u;
        // 0x44c168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C16Cu;
label_44c16c:
    // 0x44c16c: 0x0  nop
    ctx->pc = 0x44c16cu;
    // NOP
label_44c170:
    // 0x44c170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44c170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44c174:
    // 0x44c174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44c174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44c178:
    // 0x44c178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c17c:
    // 0x44c17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c180:
    // 0x44c180: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x44c180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_44c184:
    // 0x44c184: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44c184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44c188:
    // 0x44c188: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c18c:
    // 0x44c18c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c190:
    // 0x44c190: 0x60f809  jalr        $v1
label_44c194:
    if (ctx->pc == 0x44C194u) {
        ctx->pc = 0x44C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C190u;
        // 0x44c194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C198u;
        goto label_44c198;
    }
    ctx->pc = 0x44C190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C198u);
        ctx->pc = 0x44C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C190u;
        // 0x44c194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C190u, 0x44C198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C198u;
label_44c198:
    // 0x44c198: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x44c198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_44c19c:
    // 0x44c19c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44c19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c1a0:
    // 0x44c1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c1a4:
    // 0x44c1a4: 0x3e00008  jr          $ra
label_44c1a8:
    if (ctx->pc == 0x44C1A8u) {
        ctx->pc = 0x44C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C1A4u;
        // 0x44c1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C1ACu;
        goto label_44c1ac;
    }
    ctx->pc = 0x44C1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C1A4u;
        // 0x44c1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C1ACu;
label_44c1ac:
    // 0x44c1ac: 0x0  nop
    ctx->pc = 0x44c1acu;
    // NOP
}

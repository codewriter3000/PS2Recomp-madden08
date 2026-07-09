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

// Function: FUN_005bf058
// Address: 0x5bf058 - 0x5bf3a0
void FUN_005bf058_0x5bf058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf058_0x5bf058");
#endif

    switch (ctx->pc) {
        case 0x5bf08cu: goto label_5bf08c;
        case 0x5bf094u: goto label_5bf094;
        case 0x5bf0a0u: goto label_5bf0a0;
        case 0x5bf0a8u: goto label_5bf0a8;
        case 0x5bf0b0u: goto label_5bf0b0;
        case 0x5bf0b8u: goto label_5bf0b8;
        case 0x5bf0c0u: goto label_5bf0c0;
        case 0x5bf0dcu: goto label_5bf0dc;
        case 0x5bf114u: goto label_5bf114;
        case 0x5bf11cu: goto label_5bf11c;
        case 0x5bf17cu: goto label_5bf17c;
        case 0x5bf190u: goto label_5bf190;
        case 0x5bf1a0u: goto label_5bf1a0;
        case 0x5bf1a8u: goto label_5bf1a8;
        case 0x5bf1c0u: goto label_5bf1c0;
        case 0x5bf1d0u: goto label_5bf1d0;
        case 0x5bf1d8u: goto label_5bf1d8;
        case 0x5bf1e8u: goto label_5bf1e8;
        case 0x5bf1f8u: goto label_5bf1f8;
        case 0x5bf200u: goto label_5bf200;
        case 0x5bf218u: goto label_5bf218;
        case 0x5bf22cu: goto label_5bf22c;
        case 0x5bf240u: goto label_5bf240;
        case 0x5bf250u: goto label_5bf250;
        case 0x5bf27cu: goto label_5bf27c;
        case 0x5bf284u: goto label_5bf284;
        case 0x5bf294u: goto label_5bf294;
        case 0x5bf2a8u: goto label_5bf2a8;
        case 0x5bf2dcu: goto label_5bf2dc;
        case 0x5bf2f0u: goto label_5bf2f0;
        case 0x5bf300u: goto label_5bf300;
        case 0x5bf314u: goto label_5bf314;
        case 0x5bf328u: goto label_5bf328;
        case 0x5bf354u: goto label_5bf354;
        case 0x5bf368u: goto label_5bf368;
        case 0x5bf378u: goto label_5bf378;
        default: break;
    }

    ctx->pc = 0x5bf058u;

    // 0x5bf058: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5bf058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5bf05c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5bf05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5bf060: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5bf060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5bf064: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5bf064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf068: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5bf068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5bf06c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5bf06cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf070: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5bf070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5bf074: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5bf074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5bf078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf07c: 0x2414000d  addiu       $s4, $zero, 0xD
    ctx->pc = 0x5bf07cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5bf080: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5bf080u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5bf084: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5BF084u;
    SET_GPR_U32(ctx, 31, 0x5BF08Cu);
    ctx->pc = 0x5BF088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF084u;
    // 0x5bf088: 0x8f938360  lw          $s3, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5BF084u, 0x5BF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF08Cu;
label_5bf08c:
    // 0x5bf08c: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5BF08Cu;
    SET_GPR_U32(ctx, 31, 0x5BF094u);
    ctx->pc = 0x5BF090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF08Cu;
    // 0x5bf090: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5BF08Cu, 0x5BF094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF094u;
label_5bf094:
    // 0x5bf094: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5bf094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bf098: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5BF098u;
    SET_GPR_U32(ctx, 31, 0x5BF0A0u);
    ctx->pc = 0x5BF09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF098u;
    // 0x5bf09c: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5BF098u, 0x5BF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0A0u;
label_5bf0a0:
    // 0x5bf0a0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF0A0u;
    SET_GPR_U32(ctx, 31, 0x5BF0A8u);
    ctx->pc = 0x5BF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF0A0u;
    // 0x5bf0a4: 0xa6220004  sh          $v0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF0A0u, 0x5BF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0A8u;
label_5bf0a8:
    // 0x5bf0a8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5BF0A8u;
    SET_GPR_U32(ctx, 31, 0x5BF0B0u);
    ctx->pc = 0x5BF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF0A8u;
    // 0x5bf0ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5BF0A8u, 0x5BF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0B0u;
label_5bf0b0:
    // 0x5bf0b0: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5BF0B0u;
    SET_GPR_U32(ctx, 31, 0x5BF0B8u);
    ctx->pc = 0x5BF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF0B0u;
    // 0x5bf0b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5BF0B0u, 0x5BF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0B8u;
label_5bf0b8:
    // 0x5bf0b8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5BF0B8u;
    SET_GPR_U32(ctx, 31, 0x5BF0C0u);
    ctx->pc = 0x5BF0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF0B8u;
    // 0x5bf0bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5BF0B8u, 0x5BF0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0C0u;
label_5bf0c0:
    // 0x5bf0c0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5bf0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5bf0c4: 0xa6340008  sh          $s4, 0x8($s1)
    ctx->pc = 0x5bf0c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 20));
    // 0x5bf0c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5bf0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bf0cc: 0xa620000a  sh          $zero, 0xA($s1)
    ctx->pc = 0x5bf0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x5bf0d0: 0xa6300006  sh          $s0, 0x6($s1)
    ctx->pc = 0x5bf0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 16));
    // 0x5bf0d4: 0xc170290  jal         func_5C0A40
    ctx->pc = 0x5BF0D4u;
    SET_GPR_U32(ctx, 31, 0x5BF0DCu);
    ctx->pc = 0x5BF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF0D4u;
    // 0x5bf0d8: 0xa622000c  sh          $v0, 0xC($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0A40u, 0x5BF0D4u, 0x5BF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF0DCu;
label_5bf0dc:
    // 0x5bf0dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF0DCu;
    {
        const bool branch_taken_0x5bf0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf0dc) {
            ctx->pc = 0x5BF0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF0DCu;
            // 0x5bf0e0: 0x8243001a  lb          $v1, 0x1A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF0ECu;
            goto label_5bf0ec;
        }
    }
    ctx->pc = 0x5BF0E4u;
    // 0x5bf0e4: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x5BF0E4u;
    {
        const bool branch_taken_0x5bf0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF0E4u;
        // 0x5bf0e8: 0xa6340008  sh          $s4, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf0e4) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF0ECu;
label_5bf0ec:
    // 0x5bf0ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bf0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bf0f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF0F0u;
    {
        const bool branch_taken_0x5bf0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF0F0u;
        // 0x5bf0f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf0f0) {
            ctx->pc = 0x5BF104u;
            goto label_5bf104;
        }
    }
    ctx->pc = 0x5BF0F8u;
    // 0x5bf0f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5bf0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bf0fc: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x5BF0FCu;
    {
        const bool branch_taken_0x5bf0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF0FCu;
        // 0x5bf100: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf0fc) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF104u;
label_5bf104:
    // 0x5bf104: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5BF104u;
    {
        const bool branch_taken_0x5bf104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF104u;
        // 0x5bf108: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf104) {
            ctx->pc = 0x5BF138u;
            goto label_5bf138;
        }
    }
    ctx->pc = 0x5BF10Cu;
    // 0x5bf10c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF10Cu;
    SET_GPR_U32(ctx, 31, 0x5BF114u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF10Cu, 0x5BF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF114u;
label_5bf114:
    // 0x5bf114: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF114u;
    SET_GPR_U32(ctx, 31, 0x5BF11Cu);
    ctx->pc = 0x5BF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF114u;
    // 0x5bf118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF114u, 0x5BF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF11Cu;
label_5bf11c:
    // 0x5bf11c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF11Cu;
    {
        const bool branch_taken_0x5bf11c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF11Cu;
        // 0x5bf120: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf11c) {
            ctx->pc = 0x5BF130u;
            goto label_5bf130;
        }
    }
    ctx->pc = 0x5BF124u;
    // 0x5bf124: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5bf124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5bf128: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x5BF128u;
    {
        const bool branch_taken_0x5bf128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF128u;
        // 0x5bf12c: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf128) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF130u;
label_5bf130:
    // 0x5bf130: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x5BF130u;
    {
        const bool branch_taken_0x5bf130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF130u;
        // 0x5bf134: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf130) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF138u;
label_5bf138:
    // 0x5bf138: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF138u;
    {
        const bool branch_taken_0x5bf138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF138u;
        // 0x5bf13c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf138) {
            ctx->pc = 0x5BF14Cu;
            goto label_5bf14c;
        }
    }
    ctx->pc = 0x5BF140u;
    // 0x5bf140: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5bf140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5bf144: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x5BF144u;
    {
        const bool branch_taken_0x5bf144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF144u;
        // 0x5bf148: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf144) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF14Cu;
label_5bf14c:
    // 0x5bf14c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF14Cu;
    {
        const bool branch_taken_0x5bf14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF14Cu;
        // 0x5bf150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf14c) {
            ctx->pc = 0x5BF160u;
            goto label_5bf160;
        }
    }
    ctx->pc = 0x5BF154u;
    // 0x5bf154: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5bf154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5bf158: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x5BF158u;
    {
        const bool branch_taken_0x5bf158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF158u;
        // 0x5bf15c: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf158) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF160u;
label_5bf160:
    // 0x5bf160: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF160u;
    {
        const bool branch_taken_0x5bf160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF160u;
        // 0x5bf164: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf160) {
            ctx->pc = 0x5BF174u;
            goto label_5bf174;
        }
    }
    ctx->pc = 0x5BF168u;
    // 0x5bf168: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5bf168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5bf16c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x5BF16Cu;
    {
        const bool branch_taken_0x5bf16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF16Cu;
        // 0x5bf170: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf16c) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF174u;
label_5bf174:
    // 0x5bf174: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BF174u;
    SET_GPR_U32(ctx, 31, 0x5BF17Cu);
    ctx->pc = 0x5BF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF174u;
    // 0x5bf178: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BF174u, 0x5BF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF17Cu;
label_5bf17c:
    // 0x5bf17c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5BF17Cu;
    {
        const bool branch_taken_0x5bf17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF17Cu;
        // 0x5bf180: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf17c) {
            ctx->pc = 0x5BF208u;
            goto label_5bf208;
        }
    }
    ctx->pc = 0x5BF184u;
    // 0x5bf184: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5bf184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf188: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BF188u;
    SET_GPR_U32(ctx, 31, 0x5BF190u);
    ctx->pc = 0x5BF18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF188u;
    // 0x5bf18c: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BF188u, 0x5BF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF190u;
label_5bf190:
    // 0x5bf190: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BF190u;
    {
        const bool branch_taken_0x5bf190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf190) {
            ctx->pc = 0x5BF1B8u;
            goto label_5bf1b8;
        }
    }
    ctx->pc = 0x5BF198u;
    // 0x5bf198: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF198u;
    SET_GPR_U32(ctx, 31, 0x5BF1A0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF198u, 0x5BF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1A0u;
label_5bf1a0:
    // 0x5bf1a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF1A0u;
    SET_GPR_U32(ctx, 31, 0x5BF1A8u);
    ctx->pc = 0x5BF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF1A0u;
    // 0x5bf1a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF1A0u, 0x5BF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1A8u;
label_5bf1a8:
    // 0x5bf1a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF1A8u;
    {
        const bool branch_taken_0x5bf1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF1A8u;
        // 0x5bf1ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf1a8) {
            ctx->pc = 0x5BF1B8u;
            goto label_5bf1b8;
        }
    }
    ctx->pc = 0x5BF1B0u;
    // 0x5bf1b0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x5BF1B0u;
    {
        const bool branch_taken_0x5bf1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF1B0u;
        // 0x5bf1b4: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf1b0) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF1B8u;
label_5bf1b8:
    // 0x5bf1b8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5BF1B8u;
    SET_GPR_U32(ctx, 31, 0x5BF1C0u);
    ctx->pc = 0x5BF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF1B8u;
    // 0x5bf1bc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5BF1B8u, 0x5BF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1C0u;
label_5bf1c0:
    // 0x5bf1c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BF1C0u;
    {
        const bool branch_taken_0x5bf1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf1c0) {
            ctx->pc = 0x5BF1E0u;
            goto label_5bf1e0;
        }
    }
    ctx->pc = 0x5BF1C8u;
    // 0x5bf1c8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF1C8u;
    SET_GPR_U32(ctx, 31, 0x5BF1D0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF1C8u, 0x5BF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1D0u;
label_5bf1d0:
    // 0x5bf1d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF1D0u;
    SET_GPR_U32(ctx, 31, 0x5BF1D8u);
    ctx->pc = 0x5BF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF1D0u;
    // 0x5bf1d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF1D0u, 0x5BF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1D8u;
label_5bf1d8:
    // 0x5bf1d8: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BF1D8u;
    {
        const bool branch_taken_0x5bf1d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF1D8u;
        // 0x5bf1dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf1d8) {
            ctx->pc = 0x5BF208u;
            goto label_5bf208;
        }
    }
    ctx->pc = 0x5BF1E0u;
label_5bf1e0:
    // 0x5bf1e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5BF1E0u;
    SET_GPR_U32(ctx, 31, 0x5BF1E8u);
    ctx->pc = 0x5BF1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF1E0u;
    // 0x5bf1e4: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5BF1E0u, 0x5BF1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1E8u;
label_5bf1e8:
    // 0x5bf1e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BF1E8u;
    {
        const bool branch_taken_0x5bf1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf1e8) {
            ctx->pc = 0x5BF210u;
            goto label_5bf210;
        }
    }
    ctx->pc = 0x5BF1F0u;
    // 0x5bf1f0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF1F0u;
    SET_GPR_U32(ctx, 31, 0x5BF1F8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF1F0u, 0x5BF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF1F8u;
label_5bf1f8:
    // 0x5bf1f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF1F8u;
    SET_GPR_U32(ctx, 31, 0x5BF200u);
    ctx->pc = 0x5BF1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF1F8u;
    // 0x5bf1fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF1F8u, 0x5BF200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF200u;
label_5bf200:
    // 0x5bf200: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF200u;
    {
        const bool branch_taken_0x5bf200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF200u;
        // 0x5bf204: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf200) {
            ctx->pc = 0x5BF210u;
            goto label_5bf210;
        }
    }
    ctx->pc = 0x5BF208u;
label_5bf208:
    // 0x5bf208: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x5BF208u;
    {
        const bool branch_taken_0x5bf208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF208u;
        // 0x5bf20c: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf208) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF210u;
label_5bf210:
    // 0x5bf210: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5BF210u;
    SET_GPR_U32(ctx, 31, 0x5BF218u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5BF210u, 0x5BF218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF218u;
label_5bf218:
    // 0x5bf218: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5bf218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5bf21c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BF21Cu;
    {
        const bool branch_taken_0x5bf21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf21c) {
            ctx->pc = 0x5BF220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF21Cu;
            // 0x5bf220: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF260u;
            goto label_5bf260;
        }
    }
    ctx->pc = 0x5BF224u;
    // 0x5bf224: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5BF224u;
    SET_GPR_U32(ctx, 31, 0x5BF22Cu);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5BF224u, 0x5BF22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF22Cu;
label_5bf22c:
    // 0x5bf22c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5bf22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5bf230: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BF230u;
    {
        const bool branch_taken_0x5bf230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF230u;
        // 0x5bf234: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf230) {
            ctx->pc = 0x5BF25Cu;
            goto label_5bf25c;
        }
    }
    ctx->pc = 0x5BF238u;
    // 0x5bf238: 0xc176d2c  jal         func_5DB4B0
    ctx->pc = 0x5BF238u;
    SET_GPR_U32(ctx, 31, 0x5BF240u);
    ctx->pc = 0x5BF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF238u;
    // 0x5bf23c: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4B0u, 0x5BF238u, 0x5BF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF240u;
label_5bf240:
    // 0x5bf240: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5BF240u;
    {
        const bool branch_taken_0x5bf240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF240u;
        // 0x5bf244: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf240) {
            ctx->pc = 0x5BF380u;
            goto label_5bf380;
        }
    }
    ctx->pc = 0x5BF248u;
    // 0x5bf248: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF248u;
    SET_GPR_U32(ctx, 31, 0x5BF250u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF248u, 0x5BF250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF250u;
label_5bf250:
    // 0x5bf250: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5bf250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5bf254: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5BF254u;
    {
        const bool branch_taken_0x5bf254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF254u;
        // 0x5bf258: 0xa222000e  sb          $v0, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf254) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF25Cu;
label_5bf25c:
    // 0x5bf25c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5bf25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5bf260:
    // 0x5bf260: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5bf260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5bf264: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF264u;
    {
        const bool branch_taken_0x5bf264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF264u;
        // 0x5bf268: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf264) {
            ctx->pc = 0x5BF274u;
            goto label_5bf274;
        }
    }
    ctx->pc = 0x5BF26Cu;
    // 0x5bf26c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5BF26Cu;
    {
        const bool branch_taken_0x5bf26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF26Cu;
        // 0x5bf270: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf26c) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF274u;
label_5bf274:
    // 0x5bf274: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BF274u;
    SET_GPR_U32(ctx, 31, 0x5BF27Cu);
    ctx->pc = 0x5BF278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF274u;
    // 0x5bf278: 0xc6540010  lwc1        $f20, 0x10($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BF274u, 0x5BF27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF27Cu;
label_5bf27c:
    // 0x5bf27c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF27Cu;
    SET_GPR_U32(ctx, 31, 0x5BF284u);
    ctx->pc = 0x5BF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF27Cu;
    // 0x5bf280: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF27Cu, 0x5BF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF284u;
label_5bf284:
    // 0x5bf284: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BF284u;
    {
        const bool branch_taken_0x5bf284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bf284) {
            ctx->pc = 0x5BF2D4u;
            goto label_5bf2d4;
        }
    }
    ctx->pc = 0x5BF28Cu;
    // 0x5bf28c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BF28Cu;
    SET_GPR_U32(ctx, 31, 0x5BF294u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BF28Cu, 0x5BF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF294u;
label_5bf294:
    // 0x5bf294: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5bf294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bf298: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BF298u;
    {
        const bool branch_taken_0x5bf298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5BF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF298u;
        // 0x5bf29c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf298) {
            ctx->pc = 0x5BF2B8u;
            goto label_5bf2b8;
        }
    }
    ctx->pc = 0x5BF2A0u;
    // 0x5bf2a0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BF2A0u;
    SET_GPR_U32(ctx, 31, 0x5BF2A8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BF2A0u, 0x5BF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF2A8u;
label_5bf2a8:
    // 0x5bf2a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5bf2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bf2ac: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF2ACu;
    {
        const bool branch_taken_0x5bf2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bf2ac) {
            ctx->pc = 0x5BF2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF2ACu;
            // 0x5bf2b0: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF2C0u;
            goto label_5bf2c0;
        }
    }
    ctx->pc = 0x5BF2B4u;
    // 0x5bf2b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bf2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5bf2b8:
    // 0x5bf2b8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5BF2B8u;
    {
        const bool branch_taken_0x5bf2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF2B8u;
        // 0x5bf2bc: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf2b8) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF2C0u;
label_5bf2c0:
    // 0x5bf2c0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x5bf2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x5bf2c4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5BF2C4u;
    {
        const bool branch_taken_0x5bf2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF2C4u;
        // 0x5bf2c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf2c4) {
            ctx->pc = 0x5BF36Cu;
            goto label_5bf36c;
        }
    }
    ctx->pc = 0x5BF2CCu;
    // 0x5bf2cc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5BF2CCu;
    {
        const bool branch_taken_0x5bf2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF2CCu;
        // 0x5bf2d0: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf2cc) {
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF2D4u;
label_5bf2d4:
    // 0x5bf2d4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BF2D4u;
    SET_GPR_U32(ctx, 31, 0x5BF2DCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BF2D4u, 0x5BF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF2DCu;
label_5bf2dc:
    // 0x5bf2dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bf2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bf2e0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5BF2E0u;
    {
        const bool branch_taken_0x5bf2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bf2e0) {
            ctx->pc = 0x5BF320u;
            goto label_5bf320;
        }
    }
    ctx->pc = 0x5BF2E8u;
    // 0x5bf2e8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BF2E8u;
    SET_GPR_U32(ctx, 31, 0x5BF2F0u);
    ctx->pc = 0x5BF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF2E8u;
    // 0x5bf2ec: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BF2E8u, 0x5BF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF2F0u;
label_5bf2f0:
    // 0x5bf2f0: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BF2F0u;
    {
        const bool branch_taken_0x5bf2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5bf2f0) {
            ctx->pc = 0x5BF320u;
            goto label_5bf320;
        }
    }
    ctx->pc = 0x5BF2F8u;
    // 0x5bf2f8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BF2F8u;
    SET_GPR_U32(ctx, 31, 0x5BF300u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BF2F8u, 0x5BF300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF300u;
label_5bf300:
    // 0x5bf300: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5bf300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bf304: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF304u;
    {
        const bool branch_taken_0x5bf304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bf304) {
            ctx->pc = 0x5BF320u;
            goto label_5bf320;
        }
    }
    ctx->pc = 0x5BF30Cu;
    // 0x5bf30c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BF30Cu;
    SET_GPR_U32(ctx, 31, 0x5BF314u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BF30Cu, 0x5BF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF314u;
label_5bf314:
    // 0x5bf314: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5bf314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bf318: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5BF318u;
    {
        const bool branch_taken_0x5bf318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bf318) {
            ctx->pc = 0x5BF34Cu;
            goto label_5bf34c;
        }
    }
    ctx->pc = 0x5BF320u;
label_5bf320:
    // 0x5bf320: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF320u;
    SET_GPR_U32(ctx, 31, 0x5BF328u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF320u, 0x5BF328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF328u;
label_5bf328:
    // 0x5bf328: 0xa222000e  sb          $v0, 0xE($s1)
    ctx->pc = 0x5bf328u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bf32c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bf32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bf330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bf330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf334: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x5bf334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bf338: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5bf338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5bf33c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bf33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bf340: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x5bf340u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5bf344: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5BF344u;
    {
        const bool branch_taken_0x5bf344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF344u;
        // 0x5bf348: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf344) {
            ctx->pc = 0x5BF370u;
            goto label_5bf370;
        }
    }
    ctx->pc = 0x5BF34Cu;
label_5bf34c:
    // 0x5bf34c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BF34Cu;
    SET_GPR_U32(ctx, 31, 0x5BF354u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BF34Cu, 0x5BF354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF354u;
label_5bf354:
    // 0x5bf354: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5bf354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bf358: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BF358u;
    {
        const bool branch_taken_0x5bf358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bf358) {
            ctx->pc = 0x5BF35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF358u;
            // 0x5bf35c: 0xa6300008  sh          $s0, 0x8($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF37Cu;
            goto label_5bf37c;
        }
    }
    ctx->pc = 0x5BF360u;
    // 0x5bf360: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BF360u;
    SET_GPR_U32(ctx, 31, 0x5BF368u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BF360u, 0x5BF368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF368u;
label_5bf368:
    // 0x5bf368: 0xa222000e  sb          $v0, 0xE($s1)
    ctx->pc = 0x5bf368u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
label_5bf36c:
    // 0x5bf36c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5bf36cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_5bf370:
    // 0x5bf370: 0xc16fbfe  jal         func_5BEFF8
    ctx->pc = 0x5BF370u;
    SET_GPR_U32(ctx, 31, 0x5BF378u);
    ctx->pc = 0x5BEFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFF8u, 0x5BF370u, 0x5BF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF378u;
label_5bf378:
    // 0x5bf378: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x5bf378u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
label_5bf37c:
    // 0x5bf37c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5bf37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5bf380:
    // 0x5bf380: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5bf380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bf384: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5bf384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bf388: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5bf388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf38c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5bf38cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf394: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5bf394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5bf398: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF398u;
        // 0x5bf39c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF3A0u;
}

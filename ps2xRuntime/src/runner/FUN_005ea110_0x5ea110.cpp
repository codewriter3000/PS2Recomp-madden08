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

// Function: FUN_005ea110
// Address: 0x5ea110 - 0x5ea248
void FUN_005ea110_0x5ea110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea110_0x5ea110");
#endif

    switch (ctx->pc) {
        case 0x5ea128u: goto label_5ea128;
        case 0x5ea184u: goto label_5ea184;
        case 0x5ea18cu: goto label_5ea18c;
        case 0x5ea198u: goto label_5ea198;
        case 0x5ea1a0u: goto label_5ea1a0;
        case 0x5ea1acu: goto label_5ea1ac;
        case 0x5ea1b4u: goto label_5ea1b4;
        case 0x5ea1bcu: goto label_5ea1bc;
        case 0x5ea1c4u: goto label_5ea1c4;
        case 0x5ea1ccu: goto label_5ea1cc;
        case 0x5ea1dcu: goto label_5ea1dc;
        case 0x5ea1e8u: goto label_5ea1e8;
        case 0x5ea1f8u: goto label_5ea1f8;
        case 0x5ea218u: goto label_5ea218;
        case 0x5ea220u: goto label_5ea220;
        case 0x5ea228u: goto label_5ea228;
        case 0x5ea230u: goto label_5ea230;
        case 0x5ea238u: goto label_5ea238;
        default: break;
    }

    ctx->pc = 0x5ea110u;

    // 0x5ea110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ea110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ea114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ea114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ea118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ea118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ea11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ea120: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA120u;
    SET_GPR_U32(ctx, 31, 0x5EA128u);
    ctx->pc = 0x5EA124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA120u;
    // 0x5ea124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA120u, 0x5EA128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA128u;
label_5ea128:
    // 0x5ea128: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5ea128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ea12c: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x5ea12cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea130: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x5ea130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x5ea134: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5ea134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x5ea138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA138u;
    {
        const bool branch_taken_0x5ea138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA138u;
        // 0x5ea13c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea138) {
            ctx->pc = 0x5EA148u;
            goto label_5ea148;
        }
    }
    ctx->pc = 0x5EA140u;
    // 0x5ea140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EA140u;
    {
        const bool branch_taken_0x5ea140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA140u;
        // 0x5ea144: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea140) {
            ctx->pc = 0x5EA14Cu;
            goto label_5ea14c;
        }
    }
    ctx->pc = 0x5EA148u;
label_5ea148:
    // 0x5ea148: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5ea148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_5ea14c:
    // 0x5ea14c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5ea14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5ea150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ea150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ea154: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5ea154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5ea158: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5ea158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5ea15c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea160: 0xa2000048  sb          $zero, 0x48($s0)
    ctx->pc = 0x5ea160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea164: 0xa2000049  sb          $zero, 0x49($s0)
    ctx->pc = 0x5ea164u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea168: 0xa200004b  sb          $zero, 0x4B($s0)
    ctx->pc = 0x5ea168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea16c: 0xa200004a  sb          $zero, 0x4A($s0)
    ctx->pc = 0x5ea16cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea170: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x5ea170u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x5ea174: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x5ea174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x5ea178: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x5ea178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x5ea17c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EA17Cu;
    SET_GPR_U32(ctx, 31, 0x5EA184u);
    ctx->pc = 0x5EA180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA17Cu;
    // 0x5ea180: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EA17Cu, 0x5EA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA184u;
label_5ea184:
    // 0x5ea184: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EA184u;
    SET_GPR_U32(ctx, 31, 0x5EA18Cu);
    ctx->pc = 0x5EA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA184u;
    // 0x5ea188: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EA184u, 0x5EA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA18Cu;
label_5ea18c:
    // 0x5ea18c: 0x96050020  lhu         $a1, 0x20($s0)
    ctx->pc = 0x5ea18cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5ea190: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EA190u;
    SET_GPR_U32(ctx, 31, 0x5EA198u);
    ctx->pc = 0x5EA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA190u;
    // 0x5ea194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EA190u, 0x5EA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA198u;
label_5ea198:
    // 0x5ea198: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5EA198u;
    SET_GPR_U32(ctx, 31, 0x5EA1A0u);
    ctx->pc = 0x5EA19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA198u;
    // 0x5ea19c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5EA198u, 0x5EA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1A0u;
label_5ea1a0:
    // 0x5ea1a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1a4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5EA1A4u;
    SET_GPR_U32(ctx, 31, 0x5EA1ACu);
    ctx->pc = 0x5EA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1A4u;
    // 0x5ea1a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5EA1A4u, 0x5EA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1ACu;
label_5ea1ac:
    // 0x5ea1ac: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5EA1ACu;
    SET_GPR_U32(ctx, 31, 0x5EA1B4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5EA1ACu, 0x5EA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1B4u;
label_5ea1b4:
    // 0x5ea1b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EA1B4u;
    SET_GPR_U32(ctx, 31, 0x5EA1BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EA1B4u, 0x5EA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1BCu;
label_5ea1bc:
    // 0x5ea1bc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5EA1BCu;
    SET_GPR_U32(ctx, 31, 0x5EA1C4u);
    ctx->pc = 0x5EA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1BCu;
    // 0x5ea1c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5EA1BCu, 0x5EA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1C4u;
label_5ea1c4:
    // 0x5ea1c4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5EA1C4u;
    SET_GPR_U32(ctx, 31, 0x5EA1CCu);
    ctx->pc = 0x5EA1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1C4u;
    // 0x5ea1c8: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5EA1C4u, 0x5EA1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1CCu;
label_5ea1cc:
    // 0x5ea1cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ea1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1d4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EA1D4u;
    SET_GPR_U32(ctx, 31, 0x5EA1DCu);
    ctx->pc = 0x5EA1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1D4u;
    // 0x5ea1d8: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EA1D4u, 0x5EA1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1DCu;
label_5ea1dc:
    // 0x5ea1dc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5ea1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1e0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EA1E0u;
    SET_GPR_U32(ctx, 31, 0x5EA1E8u);
    ctx->pc = 0x5EA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1E0u;
    // 0x5ea1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EA1E0u, 0x5EA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1E8u;
label_5ea1e8:
    // 0x5ea1e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ea1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea1f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EA1F0u;
    SET_GPR_U32(ctx, 31, 0x5EA1F8u);
    ctx->pc = 0x5EA1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA1F0u;
    // 0x5ea1f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EA1F0u, 0x5EA1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA1F8u;
label_5ea1f8:
    // 0x5ea1f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ea1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ea1fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ea1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea200: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ea200u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ea204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ea204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea208: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5ea208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea210: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5EA210u;
    SET_GPR_U32(ctx, 31, 0x5EA218u);
    ctx->pc = 0x5EA214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA210u;
    // 0x5ea214: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5EA210u, 0x5EA218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA218u;
label_5ea218:
    // 0x5ea218: 0xc17a25a  jal         func_5E8968
    ctx->pc = 0x5EA218u;
    SET_GPR_U32(ctx, 31, 0x5EA220u);
    ctx->pc = 0x5EA21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA218u;
    // 0x5ea21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8968u, 0x5EA218u, 0x5EA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA220u;
label_5ea220:
    // 0x5ea220: 0xc17a4ce  jal         func_5E9338
    ctx->pc = 0x5EA220u;
    SET_GPR_U32(ctx, 31, 0x5EA228u);
    ctx->pc = 0x5EA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA220u;
    // 0x5ea224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9338u, 0x5EA220u, 0x5EA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA228u;
label_5ea228:
    // 0x5ea228: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA228u;
    SET_GPR_U32(ctx, 31, 0x5EA230u);
    ctx->pc = 0x5EA22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA228u;
    // 0x5ea22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA228u, 0x5EA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA230u;
label_5ea230:
    // 0x5ea230: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5EA230u;
    SET_GPR_U32(ctx, 31, 0x5EA238u);
    ctx->pc = 0x5EA234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA230u;
    // 0x5ea234: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5EA230u, 0x5EA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA238u;
label_5ea238:
    // 0x5ea238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ea238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ea23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ea23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea240: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA240u;
        // 0x5ea244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA248u;
}

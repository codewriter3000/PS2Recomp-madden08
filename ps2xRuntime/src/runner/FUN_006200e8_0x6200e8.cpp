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

// Function: FUN_006200e8
// Address: 0x6200e8 - 0x620290
void FUN_006200e8_0x6200e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006200e8_0x6200e8");
#endif

    switch (ctx->pc) {
        case 0x62010cu: goto label_62010c;
        case 0x620130u: goto label_620130;
        case 0x620148u: goto label_620148;
        case 0x620158u: goto label_620158;
        case 0x620168u: goto label_620168;
        case 0x620178u: goto label_620178;
        case 0x620188u: goto label_620188;
        case 0x6201a0u: goto label_6201a0;
        case 0x6201b0u: goto label_6201b0;
        case 0x6201c0u: goto label_6201c0;
        case 0x6201d0u: goto label_6201d0;
        case 0x6201dcu: goto label_6201dc;
        case 0x620210u: goto label_620210;
        default: break;
    }

    ctx->pc = 0x6200e8u;

    // 0x6200e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6200e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6200ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6200ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6200f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6200f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6200f4: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x6200f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6200f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6200f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6200fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6200fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620100: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x620100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x620104: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x620104u;
    SET_GPR_U32(ctx, 31, 0x62010Cu);
    ctx->pc = 0x620108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620104u;
    // 0x620108: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x620104u, 0x62010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62010Cu;
label_62010c:
    // 0x62010c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x62010cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x620110: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x620110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x620114: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x620114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x620118: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x620118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x62011c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x62011cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x620120: 0x5200003d  beql        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x620120u;
    {
        const bool branch_taken_0x620120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x620120) {
            ctx->pc = 0x620124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620120u;
            // 0x620124: 0xc62001b4  lwc1        $f0, 0x1B4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x620218u;
            goto label_620218;
        }
    }
    ctx->pc = 0x620128u;
    // 0x620128: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x620128u;
    SET_GPR_U32(ctx, 31, 0x620130u);
    ctx->pc = 0x62012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620128u;
    // 0x62012c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x620128u, 0x620130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620130u;
label_620130:
    // 0x620130: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x620130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x620134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x620134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620138: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x620138u;
    {
        const bool branch_taken_0x620138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x620138) {
            ctx->pc = 0x620160u;
            goto label_620160;
        }
    }
    ctx->pc = 0x620140u;
    // 0x620140: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x620140u;
    SET_GPR_U32(ctx, 31, 0x620148u);
    ctx->pc = 0x620144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620140u;
    // 0x620144: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x620140u, 0x620148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620148u;
label_620148:
    // 0x620148: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x620148u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x62014c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62014cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620150: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x620150u;
    SET_GPR_U32(ctx, 31, 0x620158u);
    ctx->pc = 0x620154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620150u;
    // 0x620154: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x620150u, 0x620158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620158u;
label_620158:
    // 0x620158: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x620158u;
    {
        const bool branch_taken_0x620158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620158u;
        // 0x62015c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620158) {
            ctx->pc = 0x620178u;
            goto label_620178;
        }
    }
    ctx->pc = 0x620160u;
label_620160:
    // 0x620160: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x620160u;
    SET_GPR_U32(ctx, 31, 0x620168u);
    ctx->pc = 0x620164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620160u;
    // 0x620164: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x620160u, 0x620168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620168u;
label_620168:
    // 0x620168: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x620168u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x62016c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620170: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x620170u;
    SET_GPR_U32(ctx, 31, 0x620178u);
    ctx->pc = 0x620174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620170u;
    // 0x620174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x620170u, 0x620178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620178u;
label_620178:
    // 0x620178: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x620178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62017c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x62017cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x620180: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x620180u;
    SET_GPR_U32(ctx, 31, 0x620188u);
    ctx->pc = 0x620184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620180u;
    // 0x620184: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x620180u, 0x620188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620188u;
label_620188:
    // 0x620188: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x620188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62018c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620190: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x620190u;
    {
        const bool branch_taken_0x620190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x620190) {
            ctx->pc = 0x6201B8u;
            goto label_6201b8;
        }
    }
    ctx->pc = 0x620198u;
    // 0x620198: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x620198u;
    SET_GPR_U32(ctx, 31, 0x6201A0u);
    ctx->pc = 0x62019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620198u;
    // 0x62019c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x620198u, 0x6201A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6201A0u;
label_6201a0:
    // 0x6201a0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x6201a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6201a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6201a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6201a8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6201A8u;
    SET_GPR_U32(ctx, 31, 0x6201B0u);
    ctx->pc = 0x6201ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6201A8u;
    // 0x6201ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6201A8u, 0x6201B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6201B0u;
label_6201b0:
    // 0x6201b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6201B0u;
    {
        const bool branch_taken_0x6201b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6201B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6201B0u;
        // 0x6201b4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6201b0) {
            ctx->pc = 0x6201D0u;
            goto label_6201d0;
        }
    }
    ctx->pc = 0x6201B8u;
label_6201b8:
    // 0x6201b8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6201B8u;
    SET_GPR_U32(ctx, 31, 0x6201C0u);
    ctx->pc = 0x6201BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6201B8u;
    // 0x6201bc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6201B8u, 0x6201C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6201C0u;
label_6201c0:
    // 0x6201c0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x6201c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6201c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6201c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6201c8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6201C8u;
    SET_GPR_U32(ctx, 31, 0x6201D0u);
    ctx->pc = 0x6201CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6201C8u;
    // 0x6201cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6201C8u, 0x6201D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6201D0u;
label_6201d0:
    // 0x6201d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6201d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6201d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6201D4u;
    SET_GPR_U32(ctx, 31, 0x6201DCu);
    ctx->pc = 0x6201D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6201D4u;
    // 0x6201d8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6201D4u, 0x6201DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6201DCu;
label_6201dc:
    // 0x6201dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6201dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6201e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6201e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6201e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6201e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6201e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6201e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6201ec: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6201ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6201f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6201f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6201f4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x6201f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x6201f8: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x6201f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6201fc: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x6201fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x620200: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x620200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x620204: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x620204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x620208: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x620208u;
    SET_GPR_U32(ctx, 31, 0x620210u);
    ctx->pc = 0x62020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620208u;
    // 0x62020c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x620208u, 0x620210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620210u;
label_620210:
    // 0x620210: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x620210u;
    {
        const bool branch_taken_0x620210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620210u;
        // 0x620214: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x620210) {
            ctx->pc = 0x620228u;
            goto label_620228;
        }
    }
    ctx->pc = 0x620218u;
label_620218:
    // 0x620218: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x620218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62021c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x62021cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x620220: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x620220u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x620224: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x620224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_620228:
    // 0x620228: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x620228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62022c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x62022cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620230: 0x0  nop
    ctx->pc = 0x620230u;
    // NOP
    // 0x620234: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x620234u;
    {
        const bool branch_taken_0x620234 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x620234) {
            ctx->pc = 0x620250u;
            goto label_620250;
        }
    }
    ctx->pc = 0x62023Cu;
    // 0x62023c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x62023cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x620240: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x620240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620244: 0x0  nop
    ctx->pc = 0x620244u;
    // NOP
    // 0x620248: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x620248u;
    {
        const bool branch_taken_0x620248 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620248u;
        // 0x62024c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620248) {
            ctx->pc = 0x620278u;
            goto label_620278;
        }
    }
    ctx->pc = 0x620250u;
label_620250:
    // 0x620250: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x620250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620254: 0x0  nop
    ctx->pc = 0x620254u;
    // NOP
    // 0x620258: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x620258u;
    {
        const bool branch_taken_0x620258 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620258u;
        // 0x62025c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620258) {
            ctx->pc = 0x620278u;
            goto label_620278;
        }
    }
    ctx->pc = 0x620260u;
    // 0x620260: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x620260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x620264: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x620264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620268: 0x0  nop
    ctx->pc = 0x620268u;
    // NOP
    // 0x62026c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62026Cu;
    {
        const bool branch_taken_0x62026c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x620270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62026Cu;
        // 0x620270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62026c) {
            ctx->pc = 0x620278u;
            goto label_620278;
        }
    }
    ctx->pc = 0x620274u;
    // 0x620274: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x620274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620278:
    // 0x620278: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x620278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62027c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62027cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620280: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x620280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620284: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x620284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x620288: 0x3e00008  jr          $ra
    ctx->pc = 0x620288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620288u;
        // 0x62028c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x620288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620290u;
}

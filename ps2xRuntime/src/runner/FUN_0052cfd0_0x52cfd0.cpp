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

// Function: FUN_0052cfd0
// Address: 0x52cfd0 - 0x52d508
void FUN_0052cfd0_0x52cfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052cfd0_0x52cfd0");
#endif

    switch (ctx->pc) {
        case 0x52d010u: goto label_52d010;
        case 0x52d04cu: goto label_52d04c;
        case 0x52d05cu: goto label_52d05c;
        case 0x52d06cu: goto label_52d06c;
        case 0x52d098u: goto label_52d098;
        case 0x52d0b4u: goto label_52d0b4;
        case 0x52d0c0u: goto label_52d0c0;
        case 0x52d1c0u: goto label_52d1c0;
        case 0x52d20cu: goto label_52d20c;
        case 0x52d228u: goto label_52d228;
        case 0x52d254u: goto label_52d254;
        case 0x52d26cu: goto label_52d26c;
        case 0x52d27cu: goto label_52d27c;
        case 0x52d304u: goto label_52d304;
        case 0x52d36cu: goto label_52d36c;
        case 0x52d388u: goto label_52d388;
        case 0x52d3f8u: goto label_52d3f8;
        case 0x52d408u: goto label_52d408;
        case 0x52d45cu: goto label_52d45c;
        case 0x52d480u: goto label_52d480;
        case 0x52d488u: goto label_52d488;
        case 0x52d4b4u: goto label_52d4b4;
        case 0x52d4c8u: goto label_52d4c8;
        case 0x52d4d8u: goto label_52d4d8;
        default: break;
    }

    ctx->pc = 0x52cfd0u;

    // 0x52cfd0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x52cfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x52cfd4: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x52cfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x52cfd8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x52cfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x52cfdc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x52cfdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cfe0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x52cfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x52cfe4: 0x269200f8  addiu       $s2, $s4, 0xF8
    ctx->pc = 0x52cfe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 248));
    // 0x52cfe8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x52cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x52cfec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x52cfecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cff0: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x52cff0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x52cff4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x52cff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cff8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x52cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x52cffc: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x52cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x52d000: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x52d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x52d004: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x52d004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x52d008: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52D008u;
    SET_GPR_U32(ctx, 31, 0x52D010u);
    ctx->pc = 0x52D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D008u;
    // 0x52d00c: 0xe7b50108  swc1        $f21, 0x108($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52D008u, 0x52D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D010u;
label_52d010:
    // 0x52d010: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x52d010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52d014: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52d014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52d018: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52d018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52d01c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52d01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52d020: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x52d020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x52d024: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x52d024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x52d028: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x52d028u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52d02c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x52d02cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52d030: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x52d030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x52d034: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x52d034u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52d038: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x52d038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x52d03c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x52d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x52d040: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x52d040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x52d044: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52D044u;
    SET_GPR_U32(ctx, 31, 0x52D04Cu);
    ctx->pc = 0x52D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D044u;
    // 0x52d048: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52D044u, 0x52D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D04Cu;
label_52d04c:
    // 0x52d04c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x52D04Cu;
    {
        const bool branch_taken_0x52d04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52d04c) {
            ctx->pc = 0x52D050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D04Cu;
            // 0x52d050: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D074u;
            goto label_52d074;
        }
    }
    ctx->pc = 0x52D054u;
    // 0x52d054: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52D054u;
    SET_GPR_U32(ctx, 31, 0x52D05Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52D054u, 0x52D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D05Cu;
label_52d05c:
    // 0x52d05c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x52d05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d060: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52d060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d064: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52D064u;
    SET_GPR_U32(ctx, 31, 0x52D06Cu);
    ctx->pc = 0x52D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D064u;
    // 0x52d068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52D064u, 0x52D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D06Cu;
label_52d06c:
    // 0x52d06c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x52D06Cu;
    {
        const bool branch_taken_0x52d06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D06Cu;
        // 0x52d070: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d06c) {
            ctx->pc = 0x52D084u;
            goto label_52d084;
        }
    }
    ctx->pc = 0x52D074u;
label_52d074:
    // 0x52d074: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x52d074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d078: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x52d078u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52d07c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x52d07cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52d080: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52d080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_52d084:
    // 0x52d084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52d088: 0x14620070  bne         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x52D088u;
    {
        const bool branch_taken_0x52d088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D088u;
        // 0x52d08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d088) {
            ctx->pc = 0x52D24Cu;
            goto label_52d24c;
        }
    }
    ctx->pc = 0x52D090u;
    // 0x52d090: 0xc1480da  jal         func_520368
    ctx->pc = 0x52D090u;
    SET_GPR_U32(ctx, 31, 0x52D098u);
    ctx->pc = 0x52D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D090u;
    // 0x52d094: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x52D090u, 0x52D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D098u;
label_52d098:
    // 0x52d098: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x52d098u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d09c: 0x56600020  bnel        $s3, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x52D09Cu;
    {
        const bool branch_taken_0x52d09c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x52d09c) {
            ctx->pc = 0x52D0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D09Cu;
            // 0x52d0a0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D120u;
            goto label_52d120;
        }
    }
    ctx->pc = 0x52D0A4u;
    // 0x52d0a4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x52d0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x52d0a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d0ac: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D0ACu;
    SET_GPR_U32(ctx, 31, 0x52D0B4u);
    ctx->pc = 0x52D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D0ACu;
    // 0x52d0b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D0ACu, 0x52D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D0B4u;
label_52d0b4:
    // 0x52d0b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d0b8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D0B8u;
    SET_GPR_U32(ctx, 31, 0x52D0C0u);
    ctx->pc = 0x52D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D0B8u;
    // 0x52d0bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D0B8u, 0x52D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D0C0u;
label_52d0c0:
    // 0x52d0c0: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x52d0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d0c4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x52d0c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52d0c8: 0x0  nop
    ctx->pc = 0x52d0c8u;
    // NOP
    // 0x52d0cc: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x52d0ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d0d0: 0x0  nop
    ctx->pc = 0x52d0d0u;
    // NOP
    // 0x52d0d4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x52D0D4u;
    {
        const bool branch_taken_0x52d0d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D0D4u;
        // 0x52d0d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d0d4) {
            ctx->pc = 0x52D0E8u;
            goto label_52d0e8;
        }
    }
    ctx->pc = 0x52D0DCu;
    // 0x52d0dc: 0x0  nop
    ctx->pc = 0x52d0dcu;
    // NOP
    // 0x52d0e0: 0x0  nop
    ctx->pc = 0x52d0e0u;
    // NOP
    // 0x52d0e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52d0e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_52d0e8:
    // 0x52d0e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d0ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52d0ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d0f0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52d0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52d0f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52d0f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52d0f8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x52d0f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x52d0fc: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x52d0fcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52d100: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x52d100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d104: 0x0  nop
    ctx->pc = 0x52d104u;
    // NOP
    // 0x52d108: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52D108u;
    {
        const bool branch_taken_0x52d108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D108u;
        // 0x52d10c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d108) {
            ctx->pc = 0x52D118u;
            goto label_52d118;
        }
    }
    ctx->pc = 0x52D110u;
    // 0x52d110: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x52D110u;
    {
        const bool branch_taken_0x52d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D110u;
        // 0x52d114: 0x4602a529  min.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d110) {
            ctx->pc = 0x52D140u;
            goto label_52d140;
        }
    }
    ctx->pc = 0x52D118u;
label_52d118:
    // 0x52d118: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52D118u;
    {
        const bool branch_taken_0x52d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D118u;
        // 0x52d11c: 0x46001d06  mov.s       $f20, $f3 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d118) {
            ctx->pc = 0x52D140u;
            goto label_52d140;
        }
    }
    ctx->pc = 0x52D120u;
label_52d120:
    // 0x52d120: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d124: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52d124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52d128: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x52d128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52d12c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x52d12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52d130: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x52d130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x52d134: 0xb3a20077  sdl         $v0, 0x77($sp)
    ctx->pc = 0x52d134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d138: 0xb7a20070  sdr         $v0, 0x70($sp)
    ctx->pc = 0x52d138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d13c: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x52d13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_52d140:
    // 0x52d140: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x52d140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d144: 0x3c01c195  lui         $at, 0xC195
    ctx->pc = 0x52d144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49557 << 16));
    // 0x52d148: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52d148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52d14c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d150: 0x0  nop
    ctx->pc = 0x52d150u;
    // NOP
    // 0x52d154: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52d154u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d158: 0x0  nop
    ctx->pc = 0x52d158u;
    // NOP
    // 0x52d15c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x52D15Cu;
    {
        const bool branch_taken_0x52d15c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d15c) {
            ctx->pc = 0x52D160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D15Cu;
            // 0x52d160: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D17Cu;
            goto label_52d17c;
        }
    }
    ctx->pc = 0x52D164u;
    // 0x52d164: 0x3c014195  lui         $at, 0x4195
    ctx->pc = 0x52d164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16789 << 16));
    // 0x52d168: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52d168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52d16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d170: 0x0  nop
    ctx->pc = 0x52d170u;
    // NOP
    // 0x52d174: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x52d174u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x52d178: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x52d178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52d17c:
    // 0x52d17c: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x52d17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x52d180: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52d180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d184: 0x0  nop
    ctx->pc = 0x52d184u;
    // NOP
    // 0x52d188: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x52d188u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d18c: 0x0  nop
    ctx->pc = 0x52d18cu;
    // NOP
    // 0x52d190: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52D190u;
    {
        const bool branch_taken_0x52d190 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D190u;
        // 0x52d194: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d190) {
            ctx->pc = 0x52D1A8u;
            goto label_52d1a8;
        }
    }
    ctx->pc = 0x52D198u;
    // 0x52d198: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x52d198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x52d19c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52D1A0u;
    {
        const bool branch_taken_0x52d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D1A0u;
        // 0x52d1a4: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d1a0) {
            ctx->pc = 0x52D1ACu;
            goto label_52d1ac;
        }
    }
    ctx->pc = 0x52D1A8u;
label_52d1a8:
    // 0x52d1a8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x52d1a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_52d1ac:
    // 0x52d1ac: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x52d1acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x52d1b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x52d1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52d1b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x52d1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52d1b8: 0xc1fcf96  jal         func_7F3E58
    ctx->pc = 0x52D1B8u;
    SET_GPR_U32(ctx, 31, 0x52D1C0u);
    ctx->pc = 0x52D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D1B8u;
    // 0x52d1bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E58u, 0x52D1B8u, 0x52D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D1C0u;
label_52d1c0:
    // 0x52d1c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52d1c4: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52d1c8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x52d1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x52d1cc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x52d1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52d1d0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x52d1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52d1d4: 0x684700cb  ldl         $a3, 0xCB($v0)
    ctx->pc = 0x52d1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x52d1d8: 0x6c4700c4  ldr         $a3, 0xC4($v0)
    ctx->pc = 0x52d1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x52d1dc: 0x8c4800cc  lw          $t0, 0xCC($v0)
    ctx->pc = 0x52d1dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x52d1e0: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x52d1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d1e4: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x52d1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d1e8: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x52d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x52d1ec: 0x6847011f  ldl         $a3, 0x11F($v0)
    ctx->pc = 0x52d1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x52d1f0: 0x6c470118  ldr         $a3, 0x118($v0)
    ctx->pc = 0x52d1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x52d1f4: 0x8c480120  lw          $t0, 0x120($v0)
    ctx->pc = 0x52d1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x52d1f8: 0xb3a70067  sdl         $a3, 0x67($sp)
    ctx->pc = 0x52d1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d1fc: 0xb7a70060  sdr         $a3, 0x60($sp)
    ctx->pc = 0x52d1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d200: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x52d200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x52d204: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52D204u;
    SET_GPR_U32(ctx, 31, 0x52D20Cu);
    ctx->pc = 0x52D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D204u;
    // 0x52d208: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52D204u, 0x52D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D20Cu;
label_52d20c:
    // 0x52d20c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d210: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d210u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d214: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x52d214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52d218: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52d218u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52d21c: 0x24a600d0  addiu       $a2, $a1, 0xD0
    ctx->pc = 0x52d21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 208));
    // 0x52d220: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52D220u;
    SET_GPR_U32(ctx, 31, 0x52D228u);
    ctx->pc = 0x52D224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D220u;
    // 0x52d224: 0x24a50124  addiu       $a1, $a1, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52D220u, 0x52D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D228u;
label_52d228:
    // 0x52d228: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d22c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d22cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d230: 0x0  nop
    ctx->pc = 0x52d230u;
    // NOP
    // 0x52d234: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x52d234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d238: 0x0  nop
    ctx->pc = 0x52d238u;
    // NOP
    // 0x52d23c: 0x45030023  bc1tl       . + 4 + (0x23 << 2)
    ctx->pc = 0x52D23Cu;
    {
        const bool branch_taken_0x52d23c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d23c) {
            ctx->pc = 0x52D240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D23Cu;
            // 0x52d240: 0x2e760001  sltiu       $s6, $s3, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D2CCu;
            goto label_52d2cc;
        }
    }
    ctx->pc = 0x52D244u;
    // 0x52d244: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x52D244u;
    {
        const bool branch_taken_0x52d244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D244u;
        // 0x52d248: 0x92420038  lbu         $v0, 0x38($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d244) {
            ctx->pc = 0x52D2D0u;
            goto label_52d2d0;
        }
    }
    ctx->pc = 0x52D24Cu;
label_52d24c:
    // 0x52d24c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52D24Cu;
    SET_GPR_U32(ctx, 31, 0x52D254u);
    ctx->pc = 0x52D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D24Cu;
    // 0x52d250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52D24Cu, 0x52D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D254u;
label_52d254:
    // 0x52d254: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x52D254u;
    {
        const bool branch_taken_0x52d254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D254u;
        // 0x52d258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d254) {
            ctx->pc = 0x52D2CCu;
            goto label_52d2cc;
        }
    }
    ctx->pc = 0x52D25Cu;
    // 0x52d25c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x52d25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52d260: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d264: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D264u;
    SET_GPR_U32(ctx, 31, 0x52D26Cu);
    ctx->pc = 0x52D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D264u;
    // 0x52d268: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D264u, 0x52D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D26Cu;
label_52d26c:
    // 0x52d26c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x52d26cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52d270: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x52d270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52d274: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D274u;
    SET_GPR_U32(ctx, 31, 0x52D27Cu);
    ctx->pc = 0x52D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D274u;
    // 0x52d278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D274u, 0x52D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D27Cu;
label_52d27c:
    // 0x52d27c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x52d27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d280: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x52d280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52d284: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x52d284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x52d288: 0xae550004  sw          $s5, 0x4($s2)
    ctx->pc = 0x52d288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 21));
    // 0x52d28c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52d290: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52d290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52d294: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x52d294u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52d298: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x52d298u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52d29c: 0x684400cb  ldl         $a0, 0xCB($v0)
    ctx->pc = 0x52d29cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x52d2a0: 0x6c4400c4  ldr         $a0, 0xC4($v0)
    ctx->pc = 0x52d2a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x52d2a4: 0x8c4500cc  lw          $a1, 0xCC($v0)
    ctx->pc = 0x52d2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x52d2a8: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x52d2a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d2ac: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x52d2acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d2b0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x52d2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x52d2b4: 0x684800d7  ldl         $t0, 0xD7($v0)
    ctx->pc = 0x52d2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x52d2b8: 0x6c4800d0  ldr         $t0, 0xD0($v0)
    ctx->pc = 0x52d2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x52d2bc: 0x8c4900d8  lw          $t1, 0xD8($v0)
    ctx->pc = 0x52d2bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x52d2c0: 0xb3a80047  sdl         $t0, 0x47($sp)
    ctx->pc = 0x52d2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d2c4: 0xb7a80040  sdr         $t0, 0x40($sp)
    ctx->pc = 0x52d2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52d2c8: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x52d2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
label_52d2cc:
    // 0x52d2cc: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x52d2ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
label_52d2d0:
    // 0x52d2d0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x52D2D0u;
    {
        const bool branch_taken_0x52d2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52d2d0) {
            ctx->pc = 0x52D388u;
            goto label_52d388;
        }
    }
    ctx->pc = 0x52D2D8u;
    // 0x52d2d8: 0xc640003c  lwc1        $f0, 0x3C($s2)
    ctx->pc = 0x52d2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d2dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d2e0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x52d2e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x52d2e4: 0x0  nop
    ctx->pc = 0x52d2e4u;
    // NOP
    // 0x52d2e8: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x52d2e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d2ec: 0x0  nop
    ctx->pc = 0x52d2ecu;
    // NOP
    // 0x52d2f0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x52D2F0u;
    {
        const bool branch_taken_0x52d2f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d2f0) {
            ctx->pc = 0x52D388u;
            goto label_52d388;
        }
    }
    ctx->pc = 0x52D2F8u;
    // 0x52d2f8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x52d2f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52d2fc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52D2FCu;
    SET_GPR_U32(ctx, 31, 0x52D304u);
    ctx->pc = 0x52D300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D2FCu;
    // 0x52d300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52D2FCu, 0x52D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D304u;
label_52d304:
    // 0x52d304: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x52D304u;
    {
        const bool branch_taken_0x52d304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52d304) {
            ctx->pc = 0x52D308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D304u;
            // 0x52d308: 0xc640003c  lwc1        $f0, 0x3C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D320u;
            goto label_52d320;
        }
    }
    ctx->pc = 0x52D30Cu;
    // 0x52d30c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x52d30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d310: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x52d310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d314: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x52d314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52d318: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x52d318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52d31c: 0xc640003c  lwc1        $f0, 0x3C($s2)
    ctx->pc = 0x52d31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52d320:
    // 0x52d320: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x52d320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x52d324: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x52d324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x52d328: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52d328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52d32c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52d32cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d330: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x52d330u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52d334: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x52d334u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
    // 0x52d338: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x52d338u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d33c: 0x0  nop
    ctx->pc = 0x52d33cu;
    // NOP
    // 0x52d340: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x52D340u;
    {
        const bool branch_taken_0x52d340 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D340u;
        // 0x52d344: 0xe640003c  swc1        $f0, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d340) {
            ctx->pc = 0x52D34Cu;
            goto label_52d34c;
        }
    }
    ctx->pc = 0x52D348u;
    // 0x52d348: 0x46150529  min.s       $f20, $f0, $f21
    ctx->pc = 0x52d348u;
    ctx->f[20] = std::min(ctx->f[0], ctx->f[21]);
label_52d34c:
    // 0x52d34c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d350: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d350u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d354: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x52d354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52d358: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x52d358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x52d35c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52d35cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52d360: 0x24a500c4  addiu       $a1, $a1, 0xC4
    ctx->pc = 0x52d360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 196));
    // 0x52d364: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52D364u;
    SET_GPR_U32(ctx, 31, 0x52D36Cu);
    ctx->pc = 0x52D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D364u;
    // 0x52d368: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52D364u, 0x52D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D36Cu;
label_52d36c:
    // 0x52d36c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d370: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d370u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d374: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52d374u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52d378: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x52d378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52d37c: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x52d37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x52d380: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52D380u;
    SET_GPR_U32(ctx, 31, 0x52D388u);
    ctx->pc = 0x52D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D380u;
    // 0x52d384: 0x24a500d0  addiu       $a1, $a1, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52D380u, 0x52D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D388u;
label_52d388:
    // 0x52d388: 0x52a00054  beql        $s5, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x52D388u;
    {
        const bool branch_taken_0x52d388 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x52d388) {
            ctx->pc = 0x52D38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D388u;
            // 0x52d38c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D4DCu;
            goto label_52d4dc;
        }
    }
    ctx->pc = 0x52D390u;
    // 0x52d390: 0xc641003c  lwc1        $f1, 0x3C($s2)
    ctx->pc = 0x52d390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d394: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52d394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d398: 0x0  nop
    ctx->pc = 0x52d398u;
    // NOP
    // 0x52d39c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52d39cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d3a0: 0x0  nop
    ctx->pc = 0x52d3a0u;
    // NOP
    // 0x52d3a4: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x52D3A4u;
    {
        const bool branch_taken_0x52d3a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d3a4) {
            ctx->pc = 0x52D3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D3A4u;
            // 0x52d3a8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D3BCu;
            goto label_52d3bc;
        }
    }
    ctx->pc = 0x52D3ACu;
    // 0x52d3ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d3b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d3b4: 0x0  nop
    ctx->pc = 0x52d3b4u;
    // NOP
    // 0x52d3b8: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x52d3b8u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_52d3bc:
    // 0x52d3bc: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x52d3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x52d3c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52d3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d3c4: 0x0  nop
    ctx->pc = 0x52d3c4u;
    // NOP
    // 0x52d3c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x52d3c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x52d3cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52d3ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52d3d0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x52d3d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x52d3d4: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52D3D4u;
    {
        const bool branch_taken_0x52d3d4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x52D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D3D4u;
        // 0x52d3d8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d3d4) {
            ctx->pc = 0x52D3ECu;
            goto label_52d3ec;
        }
    }
    ctx->pc = 0x52D3DCu;
    // 0x52d3dc: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x52d3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x52d3e0: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x52d3e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x52d3e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52D3E4u;
    {
        const bool branch_taken_0x52d3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D3E4u;
        // 0x52d3e8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d3e4) {
            ctx->pc = 0x52D3F0u;
            goto label_52d3f0;
        }
    }
    ctx->pc = 0x52D3ECu;
label_52d3ec:
    // 0x52d3ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52d3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52d3f0:
    // 0x52d3f0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52D3F0u;
    SET_GPR_U32(ctx, 31, 0x52D3F8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52D3F0u, 0x52D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D3F8u;
label_52d3f8:
    // 0x52d3f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x52D3F8u;
    {
        const bool branch_taken_0x52d3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D3F8u;
        // 0x52d3fc: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d3f8) {
            ctx->pc = 0x52D438u;
            goto label_52d438;
        }
    }
    ctx->pc = 0x52D400u;
    // 0x52d400: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x52D400u;
    SET_GPR_U32(ctx, 31, 0x52D408u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x52D400u, 0x52D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D408u;
label_52d408:
    // 0x52d408: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x52D408u;
    {
        const bool branch_taken_0x52d408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D408u;
        // 0x52d40c: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d408) {
            ctx->pc = 0x52D438u;
            goto label_52d438;
        }
    }
    ctx->pc = 0x52D410u;
    // 0x52d410: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x52d410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x52d414: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x52d414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x52d418: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x52d418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x52d41c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52d420: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x52d420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x52d424: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52d424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52d428: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x52d428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x52d42c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x52d42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x52d430: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52D430u;
    {
        const bool branch_taken_0x52d430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D430u;
        // 0x52d434: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d430) {
            ctx->pc = 0x52D44Cu;
            goto label_52d44c;
        }
    }
    ctx->pc = 0x52D438u;
label_52d438:
    // 0x52d438: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52d438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52d43c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52d43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52d440: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x52d440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x52d444: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x52d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x52d448: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x52d448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_52d44c:
    // 0x52d44c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x52d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52d450: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x52d450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52d454: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52D454u;
    SET_GPR_U32(ctx, 31, 0x52D45Cu);
    ctx->pc = 0x52D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D454u;
    // 0x52d458: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52D454u, 0x52D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D45Cu;
label_52d45c:
    // 0x52d45c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x52d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x52d460: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x52d460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x52d464: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x52d464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52d468: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x52d468u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x52d46c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x52d46cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x52d470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d474: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x52d474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x52d478: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x52D478u;
    SET_GPR_U32(ctx, 31, 0x52D480u);
    ctx->pc = 0x52D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D478u;
    // 0x52d47c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x52D478u, 0x52D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D480u;
label_52d480:
    // 0x52d480: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x52D480u;
    SET_GPR_U32(ctx, 31, 0x52D488u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x52D480u, 0x52D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D488u;
label_52d488:
    // 0x52d488: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52D488u;
    {
        const bool branch_taken_0x52d488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D488u;
        // 0x52d48c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d488) {
            ctx->pc = 0x52D4A4u;
            goto label_52d4a4;
        }
    }
    ctx->pc = 0x52D490u;
    // 0x52d490: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x52d490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d494: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52d494u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52d498: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52d498u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52d49c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x52d49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52d4a0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x52d4a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_52d4a4:
    // 0x52d4a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d4a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52d4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d4ac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52D4ACu;
    SET_GPR_U32(ctx, 31, 0x52D4B4u);
    ctx->pc = 0x52D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D4ACu;
    // 0x52d4b0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52D4ACu, 0x52D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D4B4u;
label_52d4b4:
    // 0x52d4b4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x52d4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d4b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52d4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d4bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52d4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d4c0: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52D4C0u;
    SET_GPR_U32(ctx, 31, 0x52D4C8u);
    ctx->pc = 0x52D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D4C0u;
    // 0x52d4c4: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52D4C0u, 0x52D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D4C8u;
label_52d4c8:
    // 0x52d4c8: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x52D4C8u;
    {
        const bool branch_taken_0x52d4c8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D4C8u;
        // 0x52d4cc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d4c8) {
            ctx->pc = 0x52D4DCu;
            goto label_52d4dc;
        }
    }
    ctx->pc = 0x52D4D0u;
    // 0x52d4d0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52D4D0u;
    SET_GPR_U32(ctx, 31, 0x52D4D8u);
    ctx->pc = 0x52D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D4D0u;
    // 0x52d4d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52D4D0u, 0x52D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D4D8u;
label_52d4d8:
    // 0x52d4d8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x52d4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_52d4dc:
    // 0x52d4dc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x52d4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x52d4e0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x52d4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x52d4e4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x52d4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x52d4e8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x52d4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x52d4ec: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x52d4ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52d4f0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x52d4f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52d4f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x52d4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52d4f8: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x52d4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52d4fc: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x52d4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52d500: 0x3e00008  jr          $ra
    ctx->pc = 0x52D500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D500u;
        // 0x52d504: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52D500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52D508u;
}

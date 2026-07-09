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

// Function: FUN_004ea1a8
// Address: 0x4ea1a8 - 0x4ea31c
void FUN_004ea1a8_0x4ea1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea1a8_0x4ea1a8");
#endif

    switch (ctx->pc) {
        case 0x4ea1e4u: goto label_4ea1e4;
        case 0x4ea1f0u: goto label_4ea1f0;
        case 0x4ea204u: goto label_4ea204;
        case 0x4ea20cu: goto label_4ea20c;
        case 0x4ea21cu: goto label_4ea21c;
        case 0x4ea248u: goto label_4ea248;
        case 0x4ea254u: goto label_4ea254;
        case 0x4ea264u: goto label_4ea264;
        case 0x4ea27cu: goto label_4ea27c;
        case 0x4ea294u: goto label_4ea294;
        case 0x4ea29cu: goto label_4ea29c;
        case 0x4ea2c0u: goto label_4ea2c0;
        default: break;
    }

    ctx->pc = 0x4ea1a8u;

    // 0x4ea1a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ea1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ea1ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ea1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ea1b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ea1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ea1b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ea1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ea1bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ea1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ea1c0: 0x92220150  lbu         $v0, 0x150($s1)
    ctx->pc = 0x4ea1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4ea1c4: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4EA1C4u;
    {
        const bool branch_taken_0x4ea1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA1C4u;
        // 0x4ea1c8: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea1c4) {
            ctx->pc = 0x4EA29Cu;
            goto label_4ea29c;
        }
    }
    ctx->pc = 0x4EA1CCu;
    // 0x4ea1cc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea1d0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4ea1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4ea1d4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4EA1D4u;
    {
        const bool branch_taken_0x4ea1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA1D4u;
        // 0x4ea1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea1d4) {
            ctx->pc = 0x4EA29Cu;
            goto label_4ea29c;
        }
    }
    ctx->pc = 0x4EA1DCu;
    // 0x4ea1dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EA1DCu;
    SET_GPR_U32(ctx, 31, 0x4EA1E4u);
    ctx->pc = 0x4EA1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1DCu;
    // 0x4ea1e0: 0xa2220150  sb          $v0, 0x150($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 336), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EA1DCu, 0x4EA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA1E4u;
label_4ea1e4:
    // 0x4ea1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1e8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EA1E8u;
    SET_GPR_U32(ctx, 31, 0x4EA1F0u);
    ctx->pc = 0x4EA1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1E8u;
    // 0x4ea1ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EA1E8u, 0x4EA1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA1F0u;
label_4ea1f0:
    // 0x4ea1f0: 0x5450002b  bnel        $v0, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4EA1F0u;
    {
        const bool branch_taken_0x4ea1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ea1f0) {
            ctx->pc = 0x4EA1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA1F0u;
            // 0x4ea1f4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA2A0u;
            goto label_4ea2a0;
        }
    }
    ctx->pc = 0x4EA1F8u;
    // 0x4ea1f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ea1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea1fc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EA1FCu;
    SET_GPR_U32(ctx, 31, 0x4EA204u);
    ctx->pc = 0x4EA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA1FCu;
    // 0x4ea200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EA1FCu, 0x4EA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA204u;
label_4ea204:
    // 0x4ea204: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4EA204u;
    SET_GPR_U32(ctx, 31, 0x4EA20Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4EA204u, 0x4EA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA20Cu;
label_4ea20c:
    // 0x4ea20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea214: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4EA214u;
    SET_GPR_U32(ctx, 31, 0x4EA21Cu);
    ctx->pc = 0x4EA218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA214u;
    // 0x4ea218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4EA214u, 0x4EA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA21Cu;
label_4ea21c:
    // 0x4ea21c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ea21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea220: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4ea220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ea224: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4ea224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea228: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x4ea228u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4ea22c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4ea22cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ea230: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EA230u;
    {
        const bool branch_taken_0x4ea230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA230u;
        // 0x4ea234: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea230) {
            ctx->pc = 0x4EA25Cu;
            goto label_4ea25c;
        }
    }
    ctx->pc = 0x4EA238u;
    // 0x4ea238: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x4ea238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4ea23c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ea23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea240: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4EA240u;
    SET_GPR_U32(ctx, 31, 0x4EA248u);
    ctx->pc = 0x4EA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA240u;
    // 0x4ea244: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4EA240u, 0x4EA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA248u;
label_4ea248:
    // 0x4ea248: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4ea248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4ea24c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA24Cu;
    SET_GPR_U32(ctx, 31, 0x4EA254u);
    ctx->pc = 0x4EA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA24Cu;
    // 0x4ea250: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA24Cu, 0x4EA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA254u;
label_4ea254:
    // 0x4ea254: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EA254u;
    {
        const bool branch_taken_0x4ea254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea254) {
            ctx->pc = 0x4EA294u;
            goto label_4ea294;
        }
    }
    ctx->pc = 0x4EA25Cu;
label_4ea25c:
    // 0x4ea25c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EA25Cu;
    SET_GPR_U32(ctx, 31, 0x4EA264u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EA25Cu, 0x4EA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA264u;
label_4ea264:
    // 0x4ea264: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EA264u;
    {
        const bool branch_taken_0x4ea264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA264u;
        // 0x4ea268: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea264) {
            ctx->pc = 0x4EA284u;
            goto label_4ea284;
        }
    }
    ctx->pc = 0x4EA26Cu;
    // 0x4ea26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ea26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea270: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4ea270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4ea274: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA274u;
    SET_GPR_U32(ctx, 31, 0x4EA27Cu);
    ctx->pc = 0x4EA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA274u;
    // 0x4ea278: 0xa603001c  sh          $v1, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA274u, 0x4EA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA27Cu;
label_4ea27c:
    // 0x4ea27c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA27Cu;
    {
        const bool branch_taken_0x4ea27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea27c) {
            ctx->pc = 0x4EA294u;
            goto label_4ea294;
        }
    }
    ctx->pc = 0x4EA284u;
label_4ea284:
    // 0x4ea284: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4ea284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4ea288: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4ea288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4ea28c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA28Cu;
    SET_GPR_U32(ctx, 31, 0x4EA294u);
    ctx->pc = 0x4EA290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA28Cu;
    // 0x4ea290: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA28Cu, 0x4EA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA294u;
label_4ea294:
    // 0x4ea294: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x4EA294u;
    SET_GPR_U32(ctx, 31, 0x4EA29Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x4EA294u, 0x4EA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA29Cu;
label_4ea29c:
    // 0x4ea29c: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x4ea29cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_4ea2a0:
    // 0x4ea2a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4ea2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea2a4: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EA2A4u;
    {
        const bool branch_taken_0x4ea2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4EA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2A4u;
        // 0x4ea2a8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2a4) {
            ctx->pc = 0x4EA300u;
            goto label_4ea300;
        }
    }
    ctx->pc = 0x4EA2ACu;
    // 0x4ea2ac: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EA2ACu;
    {
        const bool branch_taken_0x4ea2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ea2ac) {
            ctx->pc = 0x4EA2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA2ACu;
            // 0x4ea2b0: 0xa2240214  sb          $a0, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA2C8u;
            goto label_4ea2c8;
        }
    }
    ctx->pc = 0x4EA2B4u;
    // 0x4ea2b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea2b8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4EA2B8u;
    SET_GPR_U32(ctx, 31, 0x4EA2C0u);
    ctx->pc = 0x4EA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA2B8u;
    // 0x4ea2bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4EA2B8u, 0x4EA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA2C0u;
label_4ea2c0:
    // 0x4ea2c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4EA2C0u;
    {
        const bool branch_taken_0x4ea2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2C0u;
        // 0x4ea2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2c0) {
            ctx->pc = 0x4EA304u;
            goto label_4ea304;
        }
    }
    ctx->pc = 0x4EA2C8u;
label_4ea2c8:
    // 0x4ea2c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ea2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ea2cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ea2ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ea2d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ea2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ea2d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ea2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ea2d8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ea2d8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea2dc: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ea2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea2e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ea2e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ea2e4: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4ea2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4ea2e8: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4ea2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4ea2ec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ea2ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ea2f0: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4ea2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4ea2f4: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4ea2f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4ea2f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EA2F8u;
    {
        const bool branch_taken_0x4ea2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA2F8u;
        // 0x4ea2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea2f8) {
            ctx->pc = 0x4EA304u;
            goto label_4ea304;
        }
    }
    ctx->pc = 0x4EA300u;
label_4ea300:
    // 0x4ea300: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ea304:
    // 0x4ea304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ea304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ea308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea30c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ea30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ea310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea314: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA314u;
        // 0x4ea318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA31Cu;
}

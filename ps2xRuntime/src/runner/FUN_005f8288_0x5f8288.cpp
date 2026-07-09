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

// Function: FUN_005f8288
// Address: 0x5f8288 - 0x5f83d8
void FUN_005f8288_0x5f8288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f8288_0x5f8288");
#endif

    switch (ctx->pc) {
        case 0x5f82e0u: goto label_5f82e0;
        case 0x5f82ecu: goto label_5f82ec;
        case 0x5f82f4u: goto label_5f82f4;
        case 0x5f8304u: goto label_5f8304;
        case 0x5f830cu: goto label_5f830c;
        case 0x5f831cu: goto label_5f831c;
        case 0x5f8324u: goto label_5f8324;
        case 0x5f8334u: goto label_5f8334;
        case 0x5f833cu: goto label_5f833c;
        case 0x5f8344u: goto label_5f8344;
        case 0x5f834cu: goto label_5f834c;
        case 0x5f8358u: goto label_5f8358;
        case 0x5f8360u: goto label_5f8360;
        case 0x5f8368u: goto label_5f8368;
        case 0x5f8370u: goto label_5f8370;
        case 0x5f8378u: goto label_5f8378;
        case 0x5f8380u: goto label_5f8380;
        case 0x5f8394u: goto label_5f8394;
        case 0x5f83a8u: goto label_5f83a8;
        case 0x5f83b4u: goto label_5f83b4;
        case 0x5f83c8u: goto label_5f83c8;
        default: break;
    }

    ctx->pc = 0x5f8288u;

    // 0x5f8288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f828c: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f8290: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f8294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f829c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x5f82a0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x5f82a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x5f82a4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x5f82a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x5f82a8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x5f82a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x5f82ac: 0xa200003f  sb          $zero, 0x3F($s0)
    ctx->pc = 0x5f82acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f82b0: 0xa2000040  sb          $zero, 0x40($s0)
    ctx->pc = 0x5f82b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f82b4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5f82b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x5f82b8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x5f82b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x5f82bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x5f82bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x5f82c0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f82c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f82c4: 0x682272cf  ldl         $v0, 0x72CF($at)
    ctx->pc = 0x5f82c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29391); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f82c8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f82c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f82cc: 0x6c2272c8  ldr         $v0, 0x72C8($at)
    ctx->pc = 0x5f82ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29384); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f82d0: 0xb2020033  sdl         $v0, 0x33($s0)
    ctx->pc = 0x5f82d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f82d4: 0xb602002c  sdr         $v0, 0x2C($s0)
    ctx->pc = 0x5f82d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f82d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F82D8u;
    SET_GPR_U32(ctx, 31, 0x5F82E0u);
    ctx->pc = 0x5F82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82D8u;
    // 0x5f82dc: 0xa2000043  sb          $zero, 0x43($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F82D8u, 0x5F82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82E0u;
label_5f82e0:
    // 0x5f82e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f82e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f82e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F82E4u;
    SET_GPR_U32(ctx, 31, 0x5F82ECu);
    ctx->pc = 0x5F82E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82E4u;
    // 0x5f82e8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F82E4u, 0x5F82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82ECu;
label_5f82ec:
    // 0x5f82ec: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F82ECu;
    SET_GPR_U32(ctx, 31, 0x5F82F4u);
    ctx->pc = 0x5F82F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82ECu;
    // 0x5f82f0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F82ECu, 0x5F82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82F4u;
label_5f82f4:
    // 0x5f82f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5F82F4u;
    {
        const bool branch_taken_0x5f82f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f82f4) {
            ctx->pc = 0x5F832Cu;
            goto label_5f832c;
        }
    }
    ctx->pc = 0x5F82FCu;
    // 0x5f82fc: 0xc17da9e  jal         func_5F6A78
    ctx->pc = 0x5F82FCu;
    SET_GPR_U32(ctx, 31, 0x5F8304u);
    ctx->pc = 0x5F8300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82FCu;
    // 0x5f8300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A78u, 0x5F82FCu, 0x5F8304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8304u;
label_5f8304:
    // 0x5f8304: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8304u;
    SET_GPR_U32(ctx, 31, 0x5F830Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8304u, 0x5F830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F830Cu;
label_5f830c:
    // 0x5f830c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F830Cu;
    {
        const bool branch_taken_0x5f830c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f830c) {
            ctx->pc = 0x5F831Cu;
            goto label_5f831c;
        }
    }
    ctx->pc = 0x5F8314u;
    // 0x5f8314: 0xc17ded4  jal         func_5F7B50
    ctx->pc = 0x5F8314u;
    SET_GPR_U32(ctx, 31, 0x5F831Cu);
    ctx->pc = 0x5F8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8314u;
    // 0x5f8318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7B50u, 0x5F8314u, 0x5F831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F831Cu;
label_5f831c:
    // 0x5f831c: 0xc17dd0e  jal         func_5F7438
    ctx->pc = 0x5F831Cu;
    SET_GPR_U32(ctx, 31, 0x5F8324u);
    ctx->pc = 0x5F8320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F831Cu;
    // 0x5f8320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7438u, 0x5F831Cu, 0x5F8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8324u;
label_5f8324:
    // 0x5f8324: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F8324u;
    {
        const bool branch_taken_0x5f8324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8324) {
            ctx->pc = 0x5F8334u;
            goto label_5f8334;
        }
    }
    ctx->pc = 0x5F832Cu;
label_5f832c:
    // 0x5f832c: 0xc17e082  jal         func_5F8208
    ctx->pc = 0x5F832Cu;
    SET_GPR_U32(ctx, 31, 0x5F8334u);
    ctx->pc = 0x5F8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F832Cu;
    // 0x5f8330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8208u, 0x5F832Cu, 0x5F8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8334u;
label_5f8334:
    // 0x5f8334: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F8334u;
    SET_GPR_U32(ctx, 31, 0x5F833Cu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F8334u, 0x5F833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F833Cu;
label_5f833c:
    // 0x5f833c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F833Cu;
    SET_GPR_U32(ctx, 31, 0x5F8344u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F833Cu, 0x5F8344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8344u;
label_5f8344:
    // 0x5f8344: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5F8344u;
    SET_GPR_U32(ctx, 31, 0x5F834Cu);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5F8344u, 0x5F834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F834Cu;
label_5f834c:
    // 0x5f834c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f834cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8350: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5F8350u;
    SET_GPR_U32(ctx, 31, 0x5F8358u);
    ctx->pc = 0x5F8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8350u;
    // 0x5f8354: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5F8350u, 0x5F8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8358u;
label_5f8358:
    // 0x5f8358: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5F8358u;
    SET_GPR_U32(ctx, 31, 0x5F8360u);
    ctx->pc = 0x5F835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8358u;
    // 0x5f835c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5F8358u, 0x5F8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8360u;
label_5f8360:
    // 0x5f8360: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5F8360u;
    SET_GPR_U32(ctx, 31, 0x5F8368u);
    ctx->pc = 0x5F8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8360u;
    // 0x5f8364: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5F8360u, 0x5F8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8368u;
label_5f8368:
    // 0x5f8368: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F8368u;
    SET_GPR_U32(ctx, 31, 0x5F8370u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F8368u, 0x5F8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8370u;
label_5f8370:
    // 0x5f8370: 0xc181556  jal         func_605558
    ctx->pc = 0x5F8370u;
    SET_GPR_U32(ctx, 31, 0x5F8378u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F8370u, 0x5F8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8378u;
label_5f8378:
    // 0x5f8378: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F8378u;
    SET_GPR_U32(ctx, 31, 0x5F8380u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F8378u, 0x5F8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8380u;
label_5f8380:
    // 0x5f8380: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F8380u;
    {
        const bool branch_taken_0x5f8380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8380u;
        // 0x5f8384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8380) {
            ctx->pc = 0x5F83C8u;
            goto label_5f83c8;
        }
    }
    ctx->pc = 0x5F8388u;
    // 0x5f8388: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f8388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f838c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F838Cu;
    SET_GPR_U32(ctx, 31, 0x5F8394u);
    ctx->pc = 0x5F8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F838Cu;
    // 0x5f8390: 0xa202003f  sb          $v0, 0x3F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F838Cu, 0x5F8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8394u;
label_5f8394:
    // 0x5f8394: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f8394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f8398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f8398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f839c: 0x24c6efc0  addiu       $a2, $a2, -0x1040
    ctx->pc = 0x5f839cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963136));
    // 0x5f83a0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F83A0u;
    SET_GPR_U32(ctx, 31, 0x5F83A8u);
    ctx->pc = 0x5F83A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83A0u;
    // 0x5f83a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F83A0u, 0x5F83A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83A8u;
label_5f83a8:
    // 0x5f83a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f83a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f83ac: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F83ACu;
    SET_GPR_U32(ctx, 31, 0x5F83B4u);
    ctx->pc = 0x5F83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83ACu;
    // 0x5f83b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F83ACu, 0x5F83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83B4u;
label_5f83b4:
    // 0x5f83b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f83b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f83b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f83b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f83bc: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x5f83bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x5f83c0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F83C0u;
    SET_GPR_U32(ctx, 31, 0x5F83C8u);
    ctx->pc = 0x5F83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83C0u;
    // 0x5f83c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F83C0u, 0x5F83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83C8u;
label_5f83c8:
    // 0x5f83c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f83c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f83cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f83ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f83d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F83D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F83D0u;
        // 0x5f83d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F83D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F83D8u;
}

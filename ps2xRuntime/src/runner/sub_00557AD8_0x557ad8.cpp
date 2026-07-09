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

// Function: sub_00557AD8
// Address: 0x557ad8 - 0x557c40
void sub_00557AD8_0x557ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557AD8_0x557ad8");
#endif

    switch (ctx->pc) {
        case 0x557b04u: goto label_557b04;
        case 0x557b30u: goto label_557b30;
        case 0x557b4cu: goto label_557b4c;
        case 0x557b54u: goto label_557b54;
        case 0x557b94u: goto label_557b94;
        case 0x557bb0u: goto label_557bb0;
        case 0x557bccu: goto label_557bcc;
        case 0x557be8u: goto label_557be8;
        case 0x557c00u: goto label_557c00;
        case 0x557c1cu: goto label_557c1c;
        default: break;
    }

    ctx->pc = 0x557ad8u;

    // 0x557ad8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x557ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x557adc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x557adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x557ae0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x557ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x557ae4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x557ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557ae8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x557ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x557aec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x557aecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557af0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x557af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x557af4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x557af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557af8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x557af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x557afc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557AFCu;
    SET_GPR_U32(ctx, 31, 0x557B04u);
    ctx->pc = 0x557B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557AFCu;
    // 0x557b00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557AFCu, 0x557B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557B04u;
label_557b04:
    // 0x557b04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x557b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x557b08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x557b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557b0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x557b10: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x557b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x557b14: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x557b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x557b18: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x557b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557b1c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x557b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x557b20: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x557b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557b24: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x557b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557b28: 0xc155694  jal         func_555A50
    ctx->pc = 0x557B28u;
    SET_GPR_U32(ctx, 31, 0x557B30u);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x557B28u, 0x557B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557B30u;
label_557b30:
    // 0x557b30: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x557B30u;
    {
        const bool branch_taken_0x557b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x557b30) {
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557B38u;
    // 0x557b38: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x557b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x557b3c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x557b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557b40: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x557b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x557b44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x557B44u;
    SET_GPR_U32(ctx, 31, 0x557B4Cu);
    ctx->pc = 0x557B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557B44u;
    // 0x557b48: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x557B44u, 0x557B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557B4Cu;
label_557b4c:
    // 0x557b4c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x557B4Cu;
    SET_GPR_U32(ctx, 31, 0x557B54u);
    ctx->pc = 0x557B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557B4Cu;
    // 0x557b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x557B4Cu, 0x557B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557B54u;
label_557b54:
    // 0x557b54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x557b54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557b58: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x557b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x557b5c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x557B5Cu;
    {
        const bool branch_taken_0x557b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x557b5c) {
            ctx->pc = 0x557B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557B5Cu;
            // 0x557b60: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557B7Cu;
            goto label_557b7c;
        }
    }
    ctx->pc = 0x557B64u;
    // 0x557b64: 0x1c600015  bgtz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x557B64u;
    {
        const bool branch_taken_0x557b64 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x557b64) {
            ctx->pc = 0x557BBCu;
            goto label_557bbc;
        }
    }
    ctx->pc = 0x557B6Cu;
    // 0x557b6c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x557B6Cu;
    {
        const bool branch_taken_0x557b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x557b6c) {
            ctx->pc = 0x557B84u;
            goto label_557b84;
        }
    }
    ctx->pc = 0x557B74u;
    // 0x557b74: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x557B74u;
    {
        const bool branch_taken_0x557b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557B74u;
        // 0x557b78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557b74) {
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557B7Cu;
label_557b7c:
    // 0x557b7c: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x557B7Cu;
    {
        const bool branch_taken_0x557b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x557b7c) {
            ctx->pc = 0x557B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557B7Cu;
            // 0x557b80: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557B84u;
label_557b84:
    // 0x557b84: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x557b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x557b88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x557b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x557b8c: 0xc155682  jal         func_555A08
    ctx->pc = 0x557B8Cu;
    SET_GPR_U32(ctx, 31, 0x557B94u);
    ctx->pc = 0x557B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557B8Cu;
    // 0x557b90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A08u, 0x557B8Cu, 0x557B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557B94u;
label_557b94:
    // 0x557b94: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x557B94u;
    {
        const bool branch_taken_0x557b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557B94u;
        // 0x557b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557b94) {
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557B9Cu;
    // 0x557b9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x557b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x557ba0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x557ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x557ba4: 0x24100033  addiu       $s0, $zero, 0x33
    ctx->pc = 0x557ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x557ba8: 0xc155682  jal         func_555A08
    ctx->pc = 0x557BA8u;
    SET_GPR_U32(ctx, 31, 0x557BB0u);
    ctx->pc = 0x557BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557BA8u;
    // 0x557bac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A08u, 0x557BA8u, 0x557BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557BB0u;
label_557bb0:
    // 0x557bb0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x557bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x557bb4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x557BB4u;
    {
        const bool branch_taken_0x557bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557BB4u;
        // 0x557bb8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557bb4) {
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557BBCu;
label_557bbc:
    // 0x557bbc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x557bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x557bc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x557bc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x557bc4: 0xc155650  jal         func_555940
    ctx->pc = 0x557BC4u;
    SET_GPR_U32(ctx, 31, 0x557BCCu);
    ctx->pc = 0x557BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557BC4u;
    // 0x557bc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555940u, 0x557BC4u, 0x557BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557BCCu;
label_557bcc:
    // 0x557bcc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x557BCCu;
    {
        const bool branch_taken_0x557bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557BCCu;
        // 0x557bd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557bcc) {
            ctx->pc = 0x557BF0u;
            goto label_557bf0;
        }
    }
    ctx->pc = 0x557BD4u;
    // 0x557bd4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x557bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x557bd8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x557bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x557bdc: 0x24100036  addiu       $s0, $zero, 0x36
    ctx->pc = 0x557bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x557be0: 0xc155682  jal         func_555A08
    ctx->pc = 0x557BE0u;
    SET_GPR_U32(ctx, 31, 0x557BE8u);
    ctx->pc = 0x557BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557BE0u;
    // 0x557be4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A08u, 0x557BE0u, 0x557BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557BE8u;
label_557be8:
    // 0x557be8: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x557be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x557bec: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x557becu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_557bf0:
    // 0x557bf0: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x557BF0u;
    {
        const bool branch_taken_0x557bf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x557BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557BF0u;
        // 0x557bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557bf0) {
            ctx->pc = 0x557C20u;
            goto label_557c20;
        }
    }
    ctx->pc = 0x557BF8u;
    // 0x557bf8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x557BF8u;
    SET_GPR_U32(ctx, 31, 0x557C00u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x557BF8u, 0x557C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557C00u;
label_557c00:
    // 0x557c00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x557C00u;
    {
        const bool branch_taken_0x557c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557C00u;
        // 0x557c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557c00) {
            ctx->pc = 0x557C20u;
            goto label_557c20;
        }
    }
    ctx->pc = 0x557C08u;
    // 0x557c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x557c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557c0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x557c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557c10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x557c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557c14: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557C14u;
    SET_GPR_U32(ctx, 31, 0x557C1Cu);
    ctx->pc = 0x557C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557C14u;
    // 0x557c18: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557C14u, 0x557C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557C1Cu;
label_557c1c:
    // 0x557c1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x557c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_557c20:
    // 0x557c20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x557c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x557c24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x557c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x557c28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x557c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x557c2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x557c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x557c30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x557c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x557c34: 0x3e00008  jr          $ra
    ctx->pc = 0x557C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557C34u;
        // 0x557c38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557C3Cu;
    // 0x557c3c: 0x0  nop
    ctx->pc = 0x557c3cu;
    // NOP
}

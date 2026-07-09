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

// Function: sub_005DAEE8
// Address: 0x5daee8 - 0x5db020
void sub_005DAEE8_0x5daee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAEE8_0x5daee8");
#endif

    switch (ctx->pc) {
        case 0x5daf2cu: goto label_5daf2c;
        case 0x5daf50u: goto label_5daf50;
        case 0x5daf58u: goto label_5daf58;
        case 0x5daf78u: goto label_5daf78;
        case 0x5daf90u: goto label_5daf90;
        case 0x5dafb8u: goto label_5dafb8;
        case 0x5dafd0u: goto label_5dafd0;
        case 0x5daff0u: goto label_5daff0;
        case 0x5daff8u: goto label_5daff8;
        default: break;
    }

    ctx->pc = 0x5daee8u;

    // 0x5daee8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5daee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5daeec: 0x3c087065  lui         $t0, 0x7065
    ctx->pc = 0x5daeecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28773 << 16));
    // 0x5daef0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5daef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5daef4: 0x35086e6c  ori         $t0, $t0, 0x6E6C
    ctx->pc = 0x5daef4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28268);
    // 0x5daef8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5daef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5daefc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5daefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5daf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5daf04: 0x278599f4  addiu       $a1, $gp, -0x660C
    ctx->pc = 0x5daf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941172));
    // 0x5daf08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5daf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5daf0c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x5daf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5daf10: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5daf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5daf14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5daf14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf18: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5daf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5daf1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5daf1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5daf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5daf24: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5DAF24u;
    SET_GPR_U32(ctx, 31, 0x5DAF2Cu);
    ctx->pc = 0x5DAF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAF24u;
    // 0x5daf28: 0x24150024  addiu       $s5, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5DAF24u, 0x5DAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAF2Cu;
label_5daf2c:
    // 0x5daf2c: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x5daf2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5daf30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5daf30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf34: 0x3c08005e  lui         $t0, 0x5E
    ctx->pc = 0x5daf34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)94 << 16));
    // 0x5daf38: 0x2508a0b0  addiu       $t0, $t0, -0x5F50
    ctx->pc = 0x5daf38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942896));
    // 0x5daf3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5daf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5daf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5daf44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf48: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x5DAF48u;
    SET_GPR_U32(ctx, 31, 0x5DAF50u);
    ctx->pc = 0x5DAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAF48u;
    // 0x5daf4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x5DAF48u, 0x5DAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAF50u;
label_5daf50:
    // 0x5daf50: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5DAF50u;
    SET_GPR_U32(ctx, 31, 0x5DAF58u);
    ctx->pc = 0x5DAF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAF50u;
    // 0x5daf54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5DAF50u, 0x5DAF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAF58u;
label_5daf58:
    // 0x5daf58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5daf58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5daf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5daf60: 0xa200005e  sb          $zero, 0x5E($s0)
    ctx->pc = 0x5daf60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x5daf64: 0xa2020062  sb          $v0, 0x62($s0)
    ctx->pc = 0x5daf64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 2));
    // 0x5daf68: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x5daf68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5daf6c: 0xa200005f  sb          $zero, 0x5F($s0)
    ctx->pc = 0x5daf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 95), (uint8_t)GPR_U32(ctx, 0));
    // 0x5daf70: 0xa2000061  sb          $zero, 0x61($s0)
    ctx->pc = 0x5daf70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 97), (uint8_t)GPR_U32(ctx, 0));
    // 0x5daf74: 0x2351018  mult        $v0, $s1, $s5
    ctx->pc = 0x5daf74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_5daf78:
    // 0x5daf78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5daf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daf7c: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x5daf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5daf80: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5daf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5daf84: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x5daf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5daf88: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DAF88u;
    SET_GPR_U32(ctx, 31, 0x5DAF90u);
    ctx->pc = 0x5DAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAF88u;
    // 0x5daf8c: 0xac540000  sw          $s4, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DAF88u, 0x5DAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAF90u;
label_5daf90:
    // 0x5daf90: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5daf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5daf94: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5daf94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5daf98: 0x1220fff7  beqz        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5DAF98u;
    {
        const bool branch_taken_0x5daf98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAF98u;
        // 0x5daf9c: 0x2351018  mult        $v0, $s1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daf98) {
            ctx->pc = 0x5DAF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5daf78;
        }
    }
    ctx->pc = 0x5DAFA0u;
    // 0x5dafa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5dafa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dafa4: 0x26120028  addiu       $s2, $s0, 0x28
    ctx->pc = 0x5dafa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x5dafa8: 0x24150024  addiu       $s5, $zero, 0x24
    ctx->pc = 0x5dafa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5dafac: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x5dafacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5dafb0: 0x2351018  mult        $v0, $s1, $s5
    ctx->pc = 0x5dafb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5dafb4: 0x0  nop
    ctx->pc = 0x5dafb4u;
    // NOP
label_5dafb8:
    // 0x5dafb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dafb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dafbc: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x5dafbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5dafc0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5dafc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5dafc4: 0x24a5002c  addiu       $a1, $a1, 0x2C
    ctx->pc = 0x5dafc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
    // 0x5dafc8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DAFC8u;
    SET_GPR_U32(ctx, 31, 0x5DAFD0u);
    ctx->pc = 0x5DAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAFC8u;
    // 0x5dafcc: 0xac540000  sw          $s4, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DAFC8u, 0x5DAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAFD0u;
label_5dafd0:
    // 0x5dafd0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5dafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5dafd4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5dafd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5dafd8: 0x1220fff7  beqz        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5DAFD8u;
    {
        const bool branch_taken_0x5dafd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAFD8u;
        // 0x5dafdc: 0x2351018  mult        $v0, $s1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dafd8) {
            ctx->pc = 0x5DAFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dafb8;
        }
    }
    ctx->pc = 0x5DAFE0u;
    // 0x5dafe0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5dafe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5dafe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dafe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dafe8: 0xc1767f4  jal         func_5D9FD0
    ctx->pc = 0x5DAFE8u;
    SET_GPR_U32(ctx, 31, 0x5DAFF0u);
    ctx->pc = 0x5DAFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAFE8u;
    // 0x5dafec: 0xaf8099f8  sw          $zero, -0x6608($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9FD0u, 0x5DAFE8u, 0x5DAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAFF0u;
label_5daff0:
    // 0x5daff0: 0xc206862  jal         func_81A188
    ctx->pc = 0x5DAFF0u;
    SET_GPR_U32(ctx, 31, 0x5DAFF8u);
    ctx->pc = 0x5DAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAFF0u;
    // 0x5daff4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5DAFF0u, 0x5DAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAFF8u;
label_5daff8:
    // 0x5daff8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5daff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5daffc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5daffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5db000: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5db000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5db004: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5db004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5db008: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5db008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5db00c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5db00cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5db010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db014: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB014u;
        // 0x5db018: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB01Cu;
    // 0x5db01c: 0x0  nop
    ctx->pc = 0x5db01cu;
    // NOP
}

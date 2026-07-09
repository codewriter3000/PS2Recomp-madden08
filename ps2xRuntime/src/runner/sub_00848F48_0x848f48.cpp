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

// Function: sub_00848F48
// Address: 0x848f48 - 0x849100
void sub_00848F48_0x848f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00848F48_0x848f48");
#endif

    switch (ctx->pc) {
        case 0x848fa8u: goto label_848fa8;
        case 0x848fecu: goto label_848fec;
        case 0x849010u: goto label_849010;
        case 0x849080u: goto label_849080;
        case 0x8490a0u: goto label_8490a0;
        case 0x8490e8u: goto label_8490e8;
        default: break;
    }

    ctx->pc = 0x848f48u;

    // 0x848f48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x848f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x848f4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x848f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x848f50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x848f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x848f54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x848f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848f58: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x848f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x848f5c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x848f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848f60: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x848f60u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x848f64: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x848f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x848f68: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x848f68u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x848f6c: 0x3c117ff0  lui         $s1, 0x7FF0
    ctx->pc = 0x848f6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32752 << 16));
    // 0x848f70: 0xd11024  and         $v0, $a2, $s1
    ctx->pc = 0x848f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x848f74: 0x21d03  sra         $v1, $v0, 20
    ctx->pc = 0x848f74u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 20));
    // 0x848f78: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x848F78u;
    {
        const bool branch_taken_0x848f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x848F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848F78u;
        // 0x848f7c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848f78) {
            ctx->pc = 0x848FDCu;
            goto label_848fdc;
        }
    }
    ctx->pc = 0x848F80u;
    // 0x848f80: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x848f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x848f84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x848f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x848f88: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x848f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x848f8c: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x848f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x848f90: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x848F90u;
    {
        const bool branch_taken_0x848f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848F90u;
        // 0x848f94: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848f90) {
            ctx->pc = 0x8490E8u;
            goto label_8490e8;
        }
    }
    ctx->pc = 0x848F98u;
    // 0x848f98: 0x340586a0  ori         $a1, $zero, 0x86A0
    ctx->pc = 0x848f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34464);
    // 0x848f9c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x848f9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x848fa0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848FA0u;
    SET_GPR_U32(ctx, 31, 0x848FA8u);
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848FA0u, 0x848FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848FA8u;
label_848fa8:
    // 0x848fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x848fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848fac: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x848facu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x848fb0: 0xd11824  and         $v1, $a2, $s1
    ctx->pc = 0x848fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x848fb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x848fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x848fb8: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x848fb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x848fbc: 0x34423cb0  ori         $v0, $v0, 0x3CB0
    ctx->pc = 0x848fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15536);
    // 0x848fc0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x848fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x848fc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x848FC4u;
    {
        const bool branch_taken_0x848fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848FC4u;
        // 0x848fc8: 0x2463ffca  addiu       $v1, $v1, -0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967242));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848fc4) {
            ctx->pc = 0x848FD8u;
            goto label_848fd8;
        }
    }
    ctx->pc = 0x848FCCu;
    // 0x848fcc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x848fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x848fd0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x848FD0u;
    {
        const bool branch_taken_0x848fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848FD0u;
        // 0x848fd4: 0xdc4555d0  ld          $a1, 0x55D0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 21968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848fd0) {
            ctx->pc = 0x8490E0u;
            goto label_8490e0;
        }
    }
    ctx->pc = 0x848FD8u;
label_848fd8:
    // 0x848fd8: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x848fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_848fdc:
    // 0x848fdc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x848FDCu;
    {
        const bool branch_taken_0x848fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x848FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848FDCu;
        // 0x848fe0: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848fdc) {
            ctx->pc = 0x848FF4u;
            goto label_848ff4;
        }
    }
    ctx->pc = 0x848FE4u;
    // 0x848fe4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848FE4u;
    SET_GPR_U32(ctx, 31, 0x848FECu);
    ctx->pc = 0x848FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848FE4u;
    // 0x848fe8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848FE4u, 0x848FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848FECu;
label_848fec:
    // 0x848fec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x848FECu;
    {
        const bool branch_taken_0x848fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848FECu;
        // 0x848ff0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848fec) {
            ctx->pc = 0x8490ECu;
            goto label_8490ec;
        }
    }
    ctx->pc = 0x848FF4u;
label_848ff4:
    // 0x848ff4: 0x286207ff  slti        $v0, $v1, 0x7FF
    ctx->pc = 0x848ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2047) ? 1 : 0);
    // 0x848ff8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x848FF8u;
    {
        const bool branch_taken_0x848ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x848FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848FF8u;
        // 0x848ffc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848ff8) {
            ctx->pc = 0x84901Cu;
            goto label_84901c;
        }
    }
    ctx->pc = 0x849000u;
    // 0x849000: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x849000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849004: 0xdc5055d8  ld          $s0, 0x55D8($v0)
    ctx->pc = 0x849004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 21976)));
    // 0x849008: 0xc212440  jal         func_849100
    ctx->pc = 0x849008u;
    SET_GPR_U32(ctx, 31, 0x849010u);
    ctx->pc = 0x84900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849008u;
    // 0x84900c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x849100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x849100u, 0x849008u, 0x849010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x849010u;
label_849010:
    // 0x849010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x849010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849014: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x849014u;
    {
        const bool branch_taken_0x849014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x849018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x849014u;
        // 0x849018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x849014) {
            ctx->pc = 0x8490E0u;
            goto label_8490e0;
        }
    }
    ctx->pc = 0x84901Cu;
label_84901c:
    // 0x84901c: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x84901Cu;
    {
        const bool branch_taken_0x84901c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x849020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84901Cu;
        // 0x849020: 0x32d00  sll         $a1, $v1, 20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84901c) {
            ctx->pc = 0x849058u;
            goto label_849058;
        }
    }
    ctx->pc = 0x849024u;
    // 0x849024: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x849024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x849028: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x849028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x84902c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x84902cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849030: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x849030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x849034: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x849034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x849038: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x849038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x84903c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x84903cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x849040: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x849040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x849044: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x849044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x849048: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x849048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x84904c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x84904Cu;
    {
        const bool branch_taken_0x84904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x849050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84904Cu;
        // 0x849050: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84904c) {
            ctx->pc = 0x8490E8u;
            goto label_8490e8;
        }
    }
    ctx->pc = 0x849054u;
    // 0x849054: 0x0  nop
    ctx->pc = 0x849054u;
    // NOP
label_849058:
    // 0x849058: 0x2862ffcb  slti        $v0, $v1, -0x35
    ctx->pc = 0x849058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967243) ? 1 : 0);
    // 0x84905c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x84905Cu;
    {
        const bool branch_taken_0x84905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x849060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84905Cu;
        // 0x849060: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x84905c) {
            ctx->pc = 0x8490ACu;
            goto label_8490ac;
        }
    }
    ctx->pc = 0x849064u;
    // 0x849064: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x849064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x849068: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x849068u;
    {
        const bool branch_taken_0x849068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x849068u;
        // 0x84906c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x849068) {
            ctx->pc = 0x84908Cu;
            goto label_84908c;
        }
    }
    ctx->pc = 0x849070u;
    // 0x849070: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x849070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849074: 0xdc5055d8  ld          $s0, 0x55D8($v0)
    ctx->pc = 0x849074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 21976)));
    // 0x849078: 0xc212440  jal         func_849100
    ctx->pc = 0x849078u;
    SET_GPR_U32(ctx, 31, 0x849080u);
    ctx->pc = 0x84907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849078u;
    // 0x84907c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x849100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x849100u, 0x849078u, 0x849080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x849080u;
label_849080:
    // 0x849080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x849080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849084: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x849084u;
    {
        const bool branch_taken_0x849084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x849088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x849084u;
        // 0x849088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x849084) {
            ctx->pc = 0x8490E0u;
            goto label_8490e0;
        }
    }
    ctx->pc = 0x84908Cu;
label_84908c:
    // 0x84908c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x84908cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x849090: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x849090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849094: 0xdc5055d0  ld          $s0, 0x55D0($v0)
    ctx->pc = 0x849094u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x9055D0u));
    // 0x849098: 0xc212440  jal         func_849100
    ctx->pc = 0x849098u;
    SET_GPR_U32(ctx, 31, 0x8490A0u);
    ctx->pc = 0x84909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849098u;
    // 0x84909c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x849100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x849100u, 0x849098u, 0x8490A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8490A0u;
label_8490a0:
    // 0x8490a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8490a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8490a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8490A4u;
    {
        const bool branch_taken_0x8490a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8490A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8490A4u;
        // 0x8490a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8490a4) {
            ctx->pc = 0x8490E0u;
            goto label_8490e0;
        }
    }
    ctx->pc = 0x8490ACu;
label_8490ac:
    // 0x8490ac: 0x24630036  addiu       $v1, $v1, 0x36
    ctx->pc = 0x8490acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 54));
    // 0x8490b0: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x8490b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x8490b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8490b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8490b8: 0x32d00  sll         $a1, $v1, 20
    ctx->pc = 0x8490b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
    // 0x8490bc: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x8490bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x8490c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x8490c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x8490c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x8490c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x8490c8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x8490c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x8490cc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x8490ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x8490d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8490d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8490d4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x8490d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x8490d8: 0x3405f240  ori         $a1, $zero, 0xF240
    ctx->pc = 0x8490d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62016);
    // 0x8490dc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x8490dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_8490e0:
    // 0x8490e0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8490E0u;
    SET_GPR_U32(ctx, 31, 0x8490E8u);
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8490E0u, 0x8490E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8490E8u;
label_8490e8:
    // 0x8490e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8490e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8490ec:
    // 0x8490ec: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8490ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8490f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8490f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8490f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8490F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8490F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8490F4u;
        // 0x8490f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8490F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8490FCu;
    // 0x8490fc: 0x0  nop
    ctx->pc = 0x8490fcu;
    // NOP
}

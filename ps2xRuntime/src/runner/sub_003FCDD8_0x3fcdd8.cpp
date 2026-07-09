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

// Function: sub_003FCDD8
// Address: 0x3fcdd8 - 0x3fcf98
void sub_003FCDD8_0x3fcdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FCDD8_0x3fcdd8");
#endif

    switch (ctx->pc) {
        case 0x3fce00u: goto label_3fce00;
        case 0x3fce1cu: goto label_3fce1c;
        case 0x3fce38u: goto label_3fce38;
        case 0x3fce54u: goto label_3fce54;
        case 0x3fce70u: goto label_3fce70;
        case 0x3fce90u: goto label_3fce90;
        case 0x3fcea8u: goto label_3fcea8;
        case 0x3fcec0u: goto label_3fcec0;
        case 0x3fced8u: goto label_3fced8;
        case 0x3fcef0u: goto label_3fcef0;
        case 0x3fcf08u: goto label_3fcf08;
        case 0x3fcf28u: goto label_3fcf28;
        case 0x3fcf4cu: goto label_3fcf4c;
        case 0x3fcf68u: goto label_3fcf68;
        default: break;
    }

    ctx->pc = 0x3fcdd8u;

    // 0x3fcdd8: 0x27bdf3d0  addiu       $sp, $sp, -0xC30
    ctx->pc = 0x3fcdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964176));
    // 0x3fcddc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fcddcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fcde0: 0x7fb10c10  sq          $s1, 0xC10($sp)
    ctx->pc = 0x3fcde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3088), GPR_VEC(ctx, 17));
    // 0x3fcde4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fcde4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcde8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fcde8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcdec: 0x7fb00c20  sq          $s0, 0xC20($sp)
    ctx->pc = 0x3fcdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3104), GPR_VEC(ctx, 16));
    // 0x3fcdf0: 0xffbf0c00  sd          $ra, 0xC00($sp)
    ctx->pc = 0x3fcdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3072), GPR_U64(ctx, 31));
    // 0x3fcdf4: 0x24e72840  addiu       $a3, $a3, 0x2840
    ctx->pc = 0x3fcdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10304));
    // 0x3fcdf8: 0xc0ff10e  jal         func_3FC438
    ctx->pc = 0x3FCDF8u;
    SET_GPR_U32(ctx, 31, 0x3FCE00u);
    ctx->pc = 0x3FCDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCDF8u;
    // 0x3fcdfc: 0x24060c00  addiu       $a2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC438u, 0x3FCDF8u, 0x3FCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE00u;
label_3fce00:
    // 0x3fce00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce04: 0x3407ccac  ori         $a3, $zero, 0xCCAC
    ctx->pc = 0x3fce04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
    // 0x3fce08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce0c: 0x24c62800  addiu       $a2, $a2, 0x2800
    ctx->pc = 0x3fce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10240));
    // 0x3fce10: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x3fce10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x3fce14: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCE14u;
    SET_GPR_U32(ctx, 31, 0x3FCE1Cu);
    ctx->pc = 0x3FCE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCE14u;
    // 0x3fce18: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCE14u, 0x3FCE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE1Cu;
label_3fce1c:
    // 0x3fce1c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce20: 0x3407cd2c  ori         $a3, $zero, 0xCD2C
    ctx->pc = 0x3fce20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52524);
    // 0x3fce24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce28: 0x24c62838  addiu       $a2, $a2, 0x2838
    ctx->pc = 0x3fce28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10296));
    // 0x3fce2c: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x3fce2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x3fce30: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCE30u;
    SET_GPR_U32(ctx, 31, 0x3FCE38u);
    ctx->pc = 0x3FCE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCE30u;
    // 0x3fce34: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCE30u, 0x3FCE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE38u;
label_3fce38:
    // 0x3fce38: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce3c: 0x3407cdec  ori         $a3, $zero, 0xCDEC
    ctx->pc = 0x3fce3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52716);
    // 0x3fce40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce44: 0x24c62808  addiu       $a2, $a2, 0x2808
    ctx->pc = 0x3fce44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10248));
    // 0x3fce48: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x3fce48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x3fce4c: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCE4Cu;
    SET_GPR_U32(ctx, 31, 0x3FCE54u);
    ctx->pc = 0x3FCE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCE4Cu;
    // 0x3fce50: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCE4Cu, 0x3FCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE54u;
label_3fce54:
    // 0x3fce54: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce58: 0x3407cdfc  ori         $a3, $zero, 0xCDFC
    ctx->pc = 0x3fce58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52732);
    // 0x3fce5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce60: 0x24c62820  addiu       $a2, $a2, 0x2820
    ctx->pc = 0x3fce60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10272));
    // 0x3fce64: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x3fce64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x3fce68: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCE68u;
    SET_GPR_U32(ctx, 31, 0x3FCE70u);
    ctx->pc = 0x3FCE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCE68u;
    // 0x3fce6c: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCE68u, 0x3FCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE70u;
label_3fce70:
    // 0x3fce70: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fce70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fce74: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce78: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3fce78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3fce7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce80: 0x8e074e30  lw          $a3, 0x4E30($s0)
    ctx->pc = 0x3fce80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20016)));
    // 0x3fce84: 0x24c62830  addiu       $a2, $a2, 0x2830
    ctx->pc = 0x3fce84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10288));
    // 0x3fce88: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCE88u;
    SET_GPR_U32(ctx, 31, 0x3FCE90u);
    ctx->pc = 0x3FCE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCE88u;
    // 0x3fce8c: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCE88u, 0x3FCE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCE90u;
label_3fce90:
    // 0x3fce90: 0x8e074e44  lw          $a3, 0x4E44($s0)
    ctx->pc = 0x3fce90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20036)));
    // 0x3fce94: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fce94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fce98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fce98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fce9c: 0x24c62818  addiu       $a2, $a2, 0x2818
    ctx->pc = 0x3fce9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10264));
    // 0x3fcea0: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCEA0u;
    SET_GPR_U32(ctx, 31, 0x3FCEA8u);
    ctx->pc = 0x3FCEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCEA0u;
    // 0x3fcea4: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCEA0u, 0x3FCEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCEA8u;
label_3fcea8:
    // 0x3fcea8: 0x8e074e2c  lw          $a3, 0x4E2C($s0)
    ctx->pc = 0x3fcea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20012)));
    // 0x3fceac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fceacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fceb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fceb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fceb4: 0x24c62848  addiu       $a2, $a2, 0x2848
    ctx->pc = 0x3fceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10312));
    // 0x3fceb8: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCEB8u;
    SET_GPR_U32(ctx, 31, 0x3FCEC0u);
    ctx->pc = 0x3FCEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCEB8u;
    // 0x3fcebc: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCEB8u, 0x3FCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCEC0u;
label_3fcec0:
    // 0x3fcec0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcec0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcec8: 0x24c62850  addiu       $a2, $a2, 0x2850
    ctx->pc = 0x3fcec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10320));
    // 0x3fcecc: 0x24050c00  addiu       $a1, $zero, 0xC00
    ctx->pc = 0x3fceccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x3fced0: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCED0u;
    SET_GPR_U32(ctx, 31, 0x3FCED8u);
    ctx->pc = 0x3FCED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCED0u;
    // 0x3fced4: 0x262701ac  addiu       $a3, $s1, 0x1AC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCED0u, 0x3FCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCED8u;
label_3fced8:
    // 0x3fced8: 0x8e074e34  lw          $a3, 0x4E34($s0)
    ctx->pc = 0x3fced8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20020)));
    // 0x3fcedc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcedcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcee0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcee4: 0x24050c00  addiu       $a1, $zero, 0xC00
    ctx->pc = 0x3fcee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x3fcee8: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCEE8u;
    SET_GPR_U32(ctx, 31, 0x3FCEF0u);
    ctx->pc = 0x3FCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCEE8u;
    // 0x3fceec: 0x24c62828  addiu       $a2, $a2, 0x2828 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCEE8u, 0x3FCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCEF0u;
label_3fcef0:
    // 0x3fcef0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x3fcef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x3fcef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcef8: 0x34a53ec0  ori         $a1, $a1, 0x3EC0
    ctx->pc = 0x3fcef8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16064);
    // 0x3fcefc: 0x24060c00  addiu       $a2, $zero, 0xC00
    ctx->pc = 0x3fcefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x3fcf00: 0xc0f80b4  jal         func_3E02D0
    ctx->pc = 0x3FCF00u;
    SET_GPR_U32(ctx, 31, 0x3FCF08u);
    ctx->pc = 0x3FCF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCF00u;
    // 0x3fcf04: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E02D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E02D0u, 0x3FCF00u, 0x3FCF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCF08u;
label_3fcf08:
    // 0x3fcf08: 0x8e034e48  lw          $v1, 0x4E48($s0)
    ctx->pc = 0x3fcf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20040)));
    // 0x3fcf0c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FCF0Cu;
    {
        const bool branch_taken_0x3fcf0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCF0Cu;
        // 0x3fcf10: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcf0c) {
            ctx->pc = 0x3FCF28u;
            goto label_3fcf28;
        }
    }
    ctx->pc = 0x3FCF14u;
    // 0x3fcf14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf18: 0x24c62858  addiu       $a2, $a2, 0x2858
    ctx->pc = 0x3fcf18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10328));
    // 0x3fcf1c: 0x24050c00  addiu       $a1, $zero, 0xC00
    ctx->pc = 0x3fcf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x3fcf20: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCF20u;
    SET_GPR_U32(ctx, 31, 0x3FCF28u);
    ctx->pc = 0x3FCF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCF20u;
    // 0x3fcf24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCF20u, 0x3FCF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCF28u;
label_3fcf28:
    // 0x3fcf28: 0x82024e7c  lb          $v0, 0x4E7C($s0)
    ctx->pc = 0x3fcf28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20092)));
    // 0x3fcf2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FCF2Cu;
    {
        const bool branch_taken_0x3fcf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCF2Cu;
        // 0x3fcf30: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcf2c) {
            ctx->pc = 0x3FCF4Cu;
            goto label_3fcf4c;
        }
    }
    ctx->pc = 0x3FCF34u;
    // 0x3fcf34: 0x3407ce7c  ori         $a3, $zero, 0xCE7C
    ctx->pc = 0x3fcf34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52860);
    // 0x3fcf38: 0x24c62810  addiu       $a2, $a2, 0x2810
    ctx->pc = 0x3fcf38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    // 0x3fcf3c: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x3fcf3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x3fcf40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf44: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCF44u;
    SET_GPR_U32(ctx, 31, 0x3FCF4Cu);
    ctx->pc = 0x3FCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCF44u;
    // 0x3fcf48: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCF44u, 0x3FCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCF4Cu;
label_3fcf4c:
    // 0x3fcf4c: 0x8e074e28  lw          $a3, 0x4E28($s0)
    ctx->pc = 0x3fcf4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20008)));
    // 0x3fcf50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fcf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fcf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fcf58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf5c: 0xae074e60  sw          $a3, 0x4E60($s0)
    ctx->pc = 0x3fcf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20064), GPR_U32(ctx, 7));
    // 0x3fcf60: 0xc0fe48e  jal         func_3F9238
    ctx->pc = 0x3FCF60u;
    SET_GPR_U32(ctx, 31, 0x3FCF68u);
    ctx->pc = 0x3FCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCF60u;
    // 0x3fcf64: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9238u, 0x3FCF60u, 0x3FCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCF68u;
label_3fcf68:
    // 0x3fcf68: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FCF68u;
    {
        const bool branch_taken_0x3fcf68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FCF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCF68u;
        // 0x3fcf6c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcf68) {
            ctx->pc = 0x3FCF7Cu;
            goto label_3fcf7c;
        }
    }
    ctx->pc = 0x3FCF70u;
    // 0x3fcf70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fcf70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcf74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FCF74u;
    {
        const bool branch_taken_0x3fcf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCF74u;
        // 0x3fcf78: 0xae034ebc  sw          $v1, 0x4EBC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcf74) {
            ctx->pc = 0x3FCF80u;
            goto label_3fcf80;
        }
    }
    ctx->pc = 0x3FCF7Cu;
label_3fcf7c:
    // 0x3fcf7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fcf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fcf80:
    // 0x3fcf80: 0x7bb00c20  lq          $s0, 0xC20($sp)
    ctx->pc = 0x3fcf80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x3fcf84: 0x7bb10c10  lq          $s1, 0xC10($sp)
    ctx->pc = 0x3fcf84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3088)));
    // 0x3fcf88: 0xdfbf0c00  ld          $ra, 0xC00($sp)
    ctx->pc = 0x3fcf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3072)));
    // 0x3fcf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FCF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCF8Cu;
        // 0x3fcf90: 0x27bd0c30  addiu       $sp, $sp, 0xC30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FCF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FCF94u;
    // 0x3fcf94: 0x0  nop
    ctx->pc = 0x3fcf94u;
    // NOP
}

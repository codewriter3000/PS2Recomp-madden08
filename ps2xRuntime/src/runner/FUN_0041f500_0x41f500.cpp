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

// Function: FUN_0041f500
// Address: 0x41f500 - 0x41f604
void FUN_0041f500_0x41f500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f500_0x41f500");
#endif

    switch (ctx->pc) {
        case 0x41f53cu: goto label_41f53c;
        case 0x41f558u: goto label_41f558;
        case 0x41f574u: goto label_41f574;
        case 0x41f590u: goto label_41f590;
        case 0x41f598u: goto label_41f598;
        case 0x41f5acu: goto label_41f5ac;
        case 0x41f5b4u: goto label_41f5b4;
        case 0x41f5c0u: goto label_41f5c0;
        case 0x41f5c8u: goto label_41f5c8;
        case 0x41f5d0u: goto label_41f5d0;
        case 0x41f5d8u: goto label_41f5d8;
        case 0x41f5e0u: goto label_41f5e0;
        case 0x41f5e8u: goto label_41f5e8;
        case 0x41f5f4u: goto label_41f5f4;
        default: break;
    }

    ctx->pc = 0x41f500u;

    // 0x41f500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41f504: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x41f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41f508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41f50c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41f510: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41f510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41f514: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x41f514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x41f518: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f51c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f520: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f528: 0x2484ef20  addiu       $a0, $a0, -0x10E0
    ctx->pc = 0x41f528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962976));
    // 0x41f52c: 0x24a5efd8  addiu       $a1, $a1, -0x1028
    ctx->pc = 0x41f52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963160));
    // 0x41f530: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41f530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41f534: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41F534u;
    SET_GPR_U32(ctx, 31, 0x41F53Cu);
    ctx->pc = 0x41F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F534u;
    // 0x41f538: 0x24c6f0d0  addiu       $a2, $a2, -0xF30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41F534u, 0x41F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F53Cu;
label_41f53c:
    // 0x41f53c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f540: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f544: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f548: 0x2484f0f0  addiu       $a0, $a0, -0xF10
    ctx->pc = 0x41f548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963440));
    // 0x41f54c: 0x24a5f2e0  addiu       $a1, $a1, -0xD20
    ctx->pc = 0x41f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963936));
    // 0x41f550: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41F550u;
    SET_GPR_U32(ctx, 31, 0x41F558u);
    ctx->pc = 0x41F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F550u;
    // 0x41f554: 0x24c6f2e8  addiu       $a2, $a2, -0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41F550u, 0x41F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F558u;
label_41f558:
    // 0x41f558: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f55c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f560: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f560u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f564: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x41f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x41f568: 0x24a5f338  addiu       $a1, $a1, -0xCC8
    ctx->pc = 0x41f568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964024));
    // 0x41f56c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41F56Cu;
    SET_GPR_U32(ctx, 31, 0x41F574u);
    ctx->pc = 0x41F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F56Cu;
    // 0x41f570: 0x24c6f340  addiu       $a2, $a2, -0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41F56Cu, 0x41F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F574u;
label_41f574:
    // 0x41f574: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f578: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f57c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f57cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f580: 0x24a5f4c8  addiu       $a1, $a1, -0xB38
    ctx->pc = 0x41f580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964424));
    // 0x41f584: 0x24c6f4d0  addiu       $a2, $a2, -0xB30
    ctx->pc = 0x41f584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964432));
    // 0x41f588: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41F588u;
    SET_GPR_U32(ctx, 31, 0x41F590u);
    ctx->pc = 0x41F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F588u;
    // 0x41f58c: 0x2484f440  addiu       $a0, $a0, -0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41F588u, 0x41F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F590u;
label_41f590:
    // 0x41f590: 0xc105888  jal         func_416220
    ctx->pc = 0x41F590u;
    SET_GPR_U32(ctx, 31, 0x41F598u);
    ctx->pc = 0x41F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F590u;
    // 0x41f594: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x41F590u, 0x41F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F598u;
label_41f598:
    // 0x41f598: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41f598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41f59c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41f59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41f5a0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41f5a4: 0xc105802  jal         func_416008
    ctx->pc = 0x41F5A4u;
    SET_GPR_U32(ctx, 31, 0x41F5ACu);
    ctx->pc = 0x41F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5A4u;
    // 0x41f5a8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41F5A4u, 0x41F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5ACu;
label_41f5ac:
    // 0x41f5ac: 0xc105884  jal         func_416210
    ctx->pc = 0x41F5ACu;
    SET_GPR_U32(ctx, 31, 0x41F5B4u);
    ctx->pc = 0x41F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5ACu;
    // 0x41f5b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41F5ACu, 0x41F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5B4u;
label_41f5b4:
    // 0x41f5b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f5b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f5b8: 0xc105898  jal         func_416260
    ctx->pc = 0x41F5B8u;
    SET_GPR_U32(ctx, 31, 0x41F5C0u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41F5B8u, 0x41F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5C0u;
label_41f5c0:
    // 0x41f5c0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5C0u;
    SET_GPR_U32(ctx, 31, 0x41F5C8u);
    ctx->pc = 0x41F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5C0u;
    // 0x41f5c4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5C0u, 0x41F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5C8u;
label_41f5c8:
    // 0x41f5c8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5C8u;
    SET_GPR_U32(ctx, 31, 0x41F5D0u);
    ctx->pc = 0x41F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5C8u;
    // 0x41f5cc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5C8u, 0x41F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5D0u;
label_41f5d0:
    // 0x41f5d0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5D0u;
    SET_GPR_U32(ctx, 31, 0x41F5D8u);
    ctx->pc = 0x41F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5D0u;
    // 0x41f5d4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5D0u, 0x41F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5D8u;
label_41f5d8:
    // 0x41f5d8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5D8u;
    SET_GPR_U32(ctx, 31, 0x41F5E0u);
    ctx->pc = 0x41F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5D8u;
    // 0x41f5dc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5D8u, 0x41F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5E0u;
label_41f5e0:
    // 0x41f5e0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5E0u;
    SET_GPR_U32(ctx, 31, 0x41F5E8u);
    ctx->pc = 0x41F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5E0u;
    // 0x41f5e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5E0u, 0x41F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5E8u;
label_41f5e8:
    // 0x41f5e8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41f5ec: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41F5ECu;
    SET_GPR_U32(ctx, 31, 0x41F5F4u);
    ctx->pc = 0x41F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5ECu;
    // 0x41f5f0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41F5ECu, 0x41F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5F4u;
label_41f5f4:
    // 0x41f5f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x41F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F5FCu;
        // 0x41f600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F604u;
}

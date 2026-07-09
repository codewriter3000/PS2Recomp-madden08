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

// Function: sub_0081B3E0
// Address: 0x81b3e0 - 0x81b480
void sub_0081B3E0_0x81b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B3E0_0x81b3e0");
#endif

    switch (ctx->pc) {
        case 0x81b440u: goto label_81b440;
        default: break;
    }

    ctx->pc = 0x81b3e0u;

    // 0x81b3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81b3e4: 0x24e3ffac  addiu       $v1, $a3, -0x54
    ctx->pc = 0x81b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967212));
    // 0x81b3e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81b3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81b3ec: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x81b3ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x81b3f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81b3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81b3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81b3f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x81B3F8u;
    {
        const bool branch_taken_0x81b3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B3F8u;
        // 0x81b3fc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b3f8) {
            ctx->pc = 0x81B430u;
            goto label_81b430;
        }
    }
    ctx->pc = 0x81B400u;
    // 0x81b400: 0x2ce20059  sltiu       $v0, $a3, 0x59
    ctx->pc = 0x81b400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
    // 0x81b404: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81B404u;
    {
        const bool branch_taken_0x81b404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B404u;
        // 0x81b408: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b404) {
            ctx->pc = 0x81B41Cu;
            goto label_81b41c;
        }
    }
    ctx->pc = 0x81B40Cu;
    // 0x81b40c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x81b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81b410: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x81b410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x81b414: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x81B414u;
    {
        const bool branch_taken_0x81b414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B414u;
        // 0x81b418: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b414) {
            ctx->pc = 0x81B458u;
            goto label_81b458;
        }
    }
    ctx->pc = 0x81B41Cu;
label_81b41c:
    // 0x81b41c: 0x2442ddb8  addiu       $v0, $v0, -0x2248
    ctx->pc = 0x81b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958520));
    // 0x81b420: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x81b420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81b424: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x81b424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81b428: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x81B428u;
    {
        const bool branch_taken_0x81b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B428u;
        // 0x81b42c: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b428) {
            ctx->pc = 0x81B45Cu;
            goto label_81b45c;
        }
    }
    ctx->pc = 0x81B430u;
label_81b430:
    // 0x81b430: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x81b430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81b434: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x81b434u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x81b438: 0xc20c932  jal         func_8324C8
    ctx->pc = 0x81B438u;
    SET_GPR_U32(ctx, 31, 0x81B440u);
    ctx->pc = 0x81B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B438u;
    // 0x81b43c: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8324C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8324C8u, 0x81B438u, 0x81B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B440u;
label_81b440:
    // 0x81b440: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x81b440u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b444: 0x28620100  slti        $v0, $v1, 0x100
    ctx->pc = 0x81b444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x81b448: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x81B448u;
    {
        const bool branch_taken_0x81b448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b448) {
            ctx->pc = 0x81B44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B448u;
            // 0x81b44c: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B45Cu;
            goto label_81b45c;
        }
    }
    ctx->pc = 0x81B450u;
    // 0x81b450: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81B450u;
    {
        const bool branch_taken_0x81b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B450u;
        // 0x81b454: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b450) {
            ctx->pc = 0x81B45Cu;
            goto label_81b45c;
        }
    }
    ctx->pc = 0x81B458u;
label_81b458:
    // 0x81b458: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x81b458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
label_81b45c:
    // 0x81b45c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81b45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b464: 0x3e00008  jr          $ra
    ctx->pc = 0x81B464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B464u;
        // 0x81b468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B46Cu;
    // 0x81b46c: 0x0  nop
    ctx->pc = 0x81b46cu;
    // NOP
    // 0x81b470: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81b470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b474: 0x0  nop
    ctx->pc = 0x81b474u;
    // NOP
    // 0x81b478: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81b478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b47c: 0x0  nop
    ctx->pc = 0x81b47cu;
    // NOP
}

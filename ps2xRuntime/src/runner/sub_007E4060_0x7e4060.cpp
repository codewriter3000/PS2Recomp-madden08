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

// Function: sub_007E4060
// Address: 0x7e4060 - 0x7e41d0
void sub_007E4060_0x7e4060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4060_0x7e4060");
#endif

    ctx->pc = 0x7e4060u;

    // 0x7e4060: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x7e4060u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e4064: 0x3c025549  lui         $v0, 0x5549
    ctx->pc = 0x7e4064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21833 << 16));
    // 0x7e4068: 0xac6018  mult        $t4, $a1, $t4
    ctx->pc = 0x7e4068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x7e406c: 0x3442535f  ori         $v0, $v0, 0x535F
    ctx->pc = 0x7e406cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21343);
    // 0x7e4070: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7e4070u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7e4074: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e4074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e4078: 0x240f0034  addiu       $t7, $zero, 0x34
    ctx->pc = 0x7e4078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7e407c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x7e407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x7e4080: 0xef1018  mult        $v0, $a3, $t7
    ctx->pc = 0x7e4080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4084: 0x248300cc  addiu       $v1, $a0, 0xCC
    ctx->pc = 0x7e4084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 204));
    // 0x7e4088: 0x258c00cc  addiu       $t4, $t4, 0xCC
    ctx->pc = 0x7e4088u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 204));
    // 0x7e408c: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x7e408cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x7e4090: 0x8c7021  addu        $t6, $a0, $t4
    ctx->pc = 0x7e4090u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e4094: 0x66880  sll         $t5, $a2, 2
    ctx->pc = 0x7e4094u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7e4098: 0x24100028  addiu       $s0, $zero, 0x28
    ctx->pc = 0x7e4098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e409c: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x7e409cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x7e40a0: 0x1101818  mult        $v1, $t0, $s0
    ctx->pc = 0x7e40a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e40a4: 0x8c6821  addu        $t5, $a0, $t4
    ctx->pc = 0x7e40a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e40a8: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x7e40a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x7e40ac: 0xac8e0058  sw          $t6, 0x58($a0)
    ctx->pc = 0x7e40acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 14));
    // 0x7e40b0: 0x8c1021  addu        $v0, $a0, $t4
    ctx->pc = 0x7e40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e40b4: 0xac8d0064  sw          $t5, 0x64($a0)
    ctx->pc = 0x7e40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 13));
    // 0x7e40b8: 0xac820070  sw          $v0, 0x70($a0)
    ctx->pc = 0x7e40b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 2));
    // 0x7e40bc: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x7e40bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x7e40c0: 0x6c6021  addu        $t4, $v1, $t4
    ctx->pc = 0x7e40c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x7e40c4: 0xac850040  sw          $a1, 0x40($a0)
    ctx->pc = 0x7e40c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
    // 0x7e40c8: 0x8c1021  addu        $v0, $a0, $t4
    ctx->pc = 0x7e40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e40cc: 0xac860050  sw          $a2, 0x50($a0)
    ctx->pc = 0x7e40ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 6));
    // 0x7e40d0: 0xac82004c  sw          $v0, 0x4C($a0)
    ctx->pc = 0x7e40d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 2));
    // 0x7e40d4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x7e40d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x7e40d8: 0xac87005c  sw          $a3, 0x5C($a0)
    ctx->pc = 0x7e40d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 7));
    // 0x7e40dc: 0x340dffff  ori         $t5, $zero, 0xFFFF
    ctx->pc = 0x7e40dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e40e0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7e40e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7e40e4: 0x258c0014  addiu       $t4, $t4, 0x14
    ctx->pc = 0x7e40e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x7e40e8: 0xac8000c8  sw          $zero, 0xC8($a0)
    ctx->pc = 0x7e40e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 0));
    // 0x7e40ec: 0x8c2821  addu        $a1, $a0, $t4
    ctx->pc = 0x7e40ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e40f0: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x7e40f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x7e40f4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x7e40f4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x7e40f8: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x7e40f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x7e40fc: 0xa93821  addu        $a3, $a1, $t1
    ctx->pc = 0x7e40fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x7e4100: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x7e4100u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x7e4104: 0x1896021  addu        $t4, $t4, $t1
    ctx->pc = 0x7e4104u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x7e4108: 0xac880068  sw          $t0, 0x68($a0)
    ctx->pc = 0x7e4108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 8));
    // 0x7e410c: 0x8c6021  addu        $t4, $a0, $t4
    ctx->pc = 0x7e410cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x7e4110: 0xac80006c  sw          $zero, 0x6C($a0)
    ctx->pc = 0x7e4110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 0));
    // 0x7e4114: 0x24e6fffc  addiu       $a2, $a3, -0x4
    ctx->pc = 0x7e4114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7e4118: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7e4118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x7e411c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x7e411cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7e4120: 0x248e0078  addiu       $t6, $a0, 0x78
    ctx->pc = 0x7e4120u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
    // 0x7e4124: 0x18a5021  addu        $t2, $t4, $t2
    ctx->pc = 0x7e4124u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x7e4128: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x7e4128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e412c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x7e412cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x7e4130: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x7e4130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e4134: 0xa46d0004  sh          $t5, 0x4($v1)
    ctx->pc = 0x7e4134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 13));
    // 0x7e4138: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x7e4138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e413c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x7e413cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x7e4140: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x7e4140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e4144: 0xa46d0008  sh          $t5, 0x8($v1)
    ctx->pc = 0x7e4144u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 13));
    // 0x7e4148: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x7e4148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e414c: 0xa44d000a  sh          $t5, 0xA($v0)
    ctx->pc = 0x7e414cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 13));
    // 0x7e4150: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x7e4150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e4154: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x7e4154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x7e4158: 0xac850080  sw          $a1, 0x80($a0)
    ctx->pc = 0x7e4158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 5));
    // 0x7e415c: 0xac850078  sw          $a1, 0x78($a0)
    ctx->pc = 0x7e415cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 5));
    // 0x7e4160: 0xac850074  sw          $a1, 0x74($a0)
    ctx->pc = 0x7e4160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 5));
    // 0x7e4164: 0xac87007c  sw          $a3, 0x7C($a0)
    ctx->pc = 0x7e4164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 7));
    // 0x7e4168: 0xac8600bc  sw          $a2, 0xBC($a0)
    ctx->pc = 0x7e4168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 6));
    // 0x7e416c: 0xac8600c0  sw          $a2, 0xC0($a0)
    ctx->pc = 0x7e416cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 6));
    // 0x7e4170: 0xac8e00c4  sw          $t6, 0xC4($a0)
    ctx->pc = 0x7e4170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 14));
    // 0x7e4174: 0xac8a0090  sw          $t2, 0x90($a0)
    ctx->pc = 0x7e4174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 10));
    // 0x7e4178: 0xac8b0008  sw          $t3, 0x8($a0)
    ctx->pc = 0x7e4178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 11));
    // 0x7e417c: 0xac8f003c  sw          $t7, 0x3C($a0)
    ctx->pc = 0x7e417cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 15));
    // 0x7e4180: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x7e4180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x7e4184: 0xac8c0094  sw          $t4, 0x94($a0)
    ctx->pc = 0x7e4184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 12));
    // 0x7e4188: 0xac8c008c  sw          $t4, 0x8C($a0)
    ctx->pc = 0x7e4188u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 12));
    // 0x7e418c: 0xac8c0088  sw          $t4, 0x88($a0)
    ctx->pc = 0x7e418cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 12));
    // 0x7e4190: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7e4190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7e4194: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7e4194u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x7e4198: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x7e4198u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x7e419c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x7e419cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x7e41a0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7e41a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7e41a4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7e41a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x7e41a8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x7e41a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x7e41ac: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x7e41acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x7e41b0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7e41b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7e41b4: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7e41b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7e41b8: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7e41b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7e41bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x7e41bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e41c0: 0xaf805a1c  sw          $zero, 0x5A1C($gp)
    ctx->pc = 0x7e41c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23068), GPR_U32(ctx, 0));
    // 0x7e41c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E41C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E41C4u;
        // 0x7e41c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E41C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E41CCu;
    // 0x7e41cc: 0x0  nop
    ctx->pc = 0x7e41ccu;
    // NOP
}
